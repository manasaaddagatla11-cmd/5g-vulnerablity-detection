// Repaired Code with Boundary Checks

if (fp->Ncp == 1) {

    // Validate indices before accessing arrays
    if (aa >= 0 && aa < MAX_ANTENNA &&
        slot_offsetF >= 0 && slot_offsetF < MAX_SIZE &&
        slot_offset >= 0 && slot_offset < MAX_SIZE) {

        PHY_ofdm_mod(&ru->common.txdataF_BF[aa][slot_offsetF],
                     (int*)&ru->common.txdata[aa][slot_offset],
                     fp->ofdm_symbol_size,
                     num_symbols,
                     fp->nb_prefix_samples,
                     CYCLIC_PREFIX);
    }
}
// crt_entry @ ram:000a96a2  (8 bytes)

/* WARNING: This function may have set the stack pointer */
/* C start-up */

void crt_entry(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  crt_entry_2();
  FUN_ram_000bade4(0x14,param_1,param_2,param_3);
  crt_init_data(0xa9720,0,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000a96a2  nop
ram:000a96a4  mov 0x0,r28
ram:000a96a6  jarl 0x000a96aa,lp
*/

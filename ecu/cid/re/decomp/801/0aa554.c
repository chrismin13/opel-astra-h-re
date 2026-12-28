// crt_entry @ ram:000aa554  (6 bytes)

/* WARNING: This function may have set the stack pointer */
/* C start-up */

void crt_entry(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  crt_entry_2();
  FUN_ram_000bbc94(0x14,param_1,param_2,param_3);
  crt_init_data(0xaa5d0,0,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000aa554  mov 0x0,r28
ram:000aa556  jarl 0x000aa55a,lp
*/

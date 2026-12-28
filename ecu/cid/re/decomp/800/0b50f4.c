// GUI_PollKeyMsg @ ram:000b50f4  (94 bytes)

/* Delivers the buffered key */

undefined4 GUI_PollKeyMsg(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_ram_010c1fcc;
  uVar2 = 0;
  if (DAT_ram_010c1fd4 != 0) {
    DAT_ram_010c1fd4 = DAT_ram_010c1fd4 + -1;
    WM_OnKey(DAT_ram_010c1fcc,DAT_ram_010c1fd0);
    if (DAT_ram_010c1fd0 == 1) {
      GUI_StoreKey(uVar1);
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000b50f4  add -0xc,sp
ram:000b50f6  st.w lp,0x8[sp]
ram:000b50fa  st.w r28,0x4[sp]
ram:000b50fe  st.w r29,0x0[sp]
ram:000b5102  movhi 0x10c,r0,r17
ram:000b5106  ld.w 0x1fd4[r17],r17
ram:000b510a  mov 0x0,r10
ram:000b510c  cmp r0,r17
ram:000b510e  be 0x000b5142
ram:000b5110  movhi 0x10c,r0,r10
ram:000b5114  movhi 0x10c,r0,r29
ram:000b5118  ld.w 0x1fcc[r29],r28
ram:000b511c  movea 0x1fcc,r29,r29
ram:000b5120  ld.w 0x4[r29],r7
ram:000b5124  addi -0x1,r17,r16
ram:000b5128  st.w r16,0x1fd4[r10]
ram:000b512c  mov r28,r6
ram:000b512e  jarl 0x000b67ba,lp
ram:000b5132  ld.w 0x4[r29],r15
ram:000b5136  cmp 0x1,r15
ram:000b5138  bne 0x000b5140
ram:000b513a  mov r28,r6
ram:000b513c  jarl 0x000b50de,lp
ram:000b5140  LAB_ram_000b5140: mov 0x1,r10
ram:000b5142  LAB_ram_000b5142: ld.w 0x4[sp],r28
ram:000b5146  ld.w 0x0[sp],r29
ram:000b514a  ld.w 0x8[sp],lp
ram:000b514e  add 0xc,sp
ram:000b5150  jmp [lp]
*/

// FUN_ram_000a0438 @ ram:000a0438  (122 bytes)

void FUN_ram_000a0438(int param_1,int param_2)

{
  if (param_1 == 0xbf) {
    if (*(int *)(&DAT_ram_01041d18 + *(short *)(param_2 + 0xc) * 0xc) == 0) {
      FUN_ram_0002ea64(DAT_ram_01041d0c,1);
      log_printf("Indication function not set. RxMsgNr = %d",*(undefined1 *)(param_2 + 0xc));
    }
    else {
      (**(code **)(&DAT_ram_01041d18 + *(short *)(param_2 + 0xc) * 0xc))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a0438  add -0x8,sp
ram:000a043a  st.w lp,0x4[sp]
ram:000a043e  st.w r29,0x0[sp]
ram:000a0442  mov r6,r10
ram:000a0444  movea 0xbf,r0,r18
ram:000a0448  cmp r18,r10
ram:000a044a  bne 0x000a04a6
ram:000a044c  mov r7,r29
ram:000a044e  ld.h 0xc[r29],r17
ram:000a0452  mulhi 0xc,r17,r16
ram:000a0456  mov 0x1041d10,r14
ram:000a045c  mov r16,r15
ram:000a045e  add r14,r15
ram:000a0460  ld.w 0x8[r15],r13
ram:000a0464  cmp r0,r13
ram:000a0466  be 0x000a0486
ram:000a0468  ld.h 0xc[r29],r10
ram:000a046c  mulhi 0xc,r10,r10
ram:000a0470  mov 0x1041d10,r11
ram:000a0476  add r11,r10
ram:000a0478  ld.w 0x8[r10],r29
ram:000a047c  mov 0xa0484,lp
ram:000a0482  jmp [r29]
ram:000a0484  br 0x000a04a6
ram:000a0486  LAB_ram_000a0486: movhi 0x104,r0,r6
ram:000a048a  ld.w 0x1d0c[r6],r6
ram:000a048e  mov 0x1,r7
ram:000a0490  jarl 0x0002ea64,lp
ram:000a0494  ld.bu 0xc[r29],r12
ram:000a0498  mov r12,r11
ram:000a049a  mov r11,r7
ram:000a049c  mov 0xdb97a,r6
ram:000a04a2  jarl 0x0002eac0,lp
ram:000a04a6  LAB_ram_000a04a6: ld.w 0x4[sp],lp
ram:000a04aa  ld.w 0x0[sp],r29
ram:000a04ae  add 0x8,sp
ram:000a04b0  jmp [lp]
*/

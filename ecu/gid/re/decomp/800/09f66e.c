// FUN_ram_0009f66e @ ram:0009f66e  (122 bytes)

void FUN_ram_0009f66e(int param_1,int param_2)

{
  if (param_1 == 0xbf) {
    if (*(int *)(&DAT_ram_010413f0 + *(short *)(param_2 + 0xc) * 0xc) == 0) {
      FUN_ram_0002ed06(DAT_ram_010413e4,1);
      log_printf("Indication function not set. RxMsgNr = %d",*(undefined1 *)(param_2 + 0xc));
    }
    else {
      (**(code **)(&DAT_ram_010413f0 + *(short *)(param_2 + 0xc) * 0xc))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009f66e  add -0x8,sp
ram:0009f670  st.w lp,0x4[sp]
ram:0009f674  st.w r29,0x0[sp]
ram:0009f678  mov r6,r10
ram:0009f67a  movea 0xbf,r0,r18
ram:0009f67e  cmp r18,r10
ram:0009f680  bne 0x0009f6dc
ram:0009f682  mov r7,r29
ram:0009f684  ld.h 0xc[r29],r17
ram:0009f688  mulhi 0xc,r17,r16
ram:0009f68c  mov 0x10413e8,r14
ram:0009f692  mov r16,r15
ram:0009f694  add r14,r15
ram:0009f696  ld.w 0x8[r15],r13
ram:0009f69a  cmp r0,r13
ram:0009f69c  be 0x0009f6bc
ram:0009f69e  ld.h 0xc[r29],r10
ram:0009f6a2  mulhi 0xc,r10,r10
ram:0009f6a6  mov 0x10413e8,r11
ram:0009f6ac  add r11,r10
ram:0009f6ae  ld.w 0x8[r10],r29
ram:0009f6b2  mov 0x9f6ba,lp
ram:0009f6b8  jmp [r29]
ram:0009f6ba  br 0x0009f6dc
ram:0009f6bc  LAB_ram_0009f6bc: movhi 0x104,r0,r6
ram:0009f6c0  ld.w 0x13e4[r6],r6
ram:0009f6c4  mov 0x1,r7
ram:0009f6c6  jarl 0x0002ed06,lp
ram:0009f6ca  ld.bu 0xc[r29],r12
ram:0009f6ce  mov r12,r11
ram:0009f6d0  mov r11,r7
ram:0009f6d2  mov 0xda702,r6
ram:0009f6d8  jarl 0x0002ed62,lp
ram:0009f6dc  LAB_ram_0009f6dc: ld.w 0x4[sp],lp
ram:0009f6e0  ld.w 0x0[sp],r29
ram:0009f6e4  add 0x8,sp
ram:0009f6e6  jmp [lp]
*/

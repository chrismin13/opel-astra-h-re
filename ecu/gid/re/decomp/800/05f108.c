// FUN_ram_0005f108 @ ram:0005f108  (136 bytes)

int FUN_ram_0005f108(int param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 10)) {
    puVar3 = (undefined2 *)(PTR_DAT_ram_000f82f0_ram_000f5cb4 + (uint)(ushort)psVar1[1] * 0xc);
    *(undefined2 *)(param_1 + 8) = *puVar3;
    *(undefined2 *)(param_1 + 10) = puVar3[1];
    *(undefined2 *)(param_1 + 0xc) = puVar3[2];
    *(undefined2 *)(param_1 + 0xe) = puVar3[3];
    *(undefined2 *)(param_1 + 0x10) = puVar3[4];
    *(undefined2 *)(param_1 + 0x12) = puVar3[5];
    uVar2 = FUN_ram_0005f0d0(param_1,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005f108  add -0x8,sp
ram:0005f10a  st.w lp,0x4[sp]
ram:0005f10e  st.w r29,0x0[sp]
ram:0005f112  ld.hu 0x8[r7],r17
ram:0005f116  zxb r8
ram:0005f118  mov r6,r29
ram:0005f11a  cmp r8,r17
ram:0005f11c  bnh 0x0005f182
ram:0005f11e  ld.w 0x4[r7],r13
ram:0005f122  shl 0x2,r8
ram:0005f124  add r13,r8
ram:0005f126  ld.hu 0x0[r8],r12
ram:0005f12a  cmp 0xa,r12
ram:0005f12c  bne 0x0005f182
ram:0005f12e  ld.hu 0x2[r8],r17
ram:0005f132  movhi 0xf,r0,r14
ram:0005f136  ld.w 0x5cb4[r14],r14
ram:0005f13a  mul 0xc,r17,r0
ram:0005f13e  add r17,r14
ram:0005f140  ld.h 0x0[r14],r12
ram:0005f144  st.h r12,0x8[r29]
ram:0005f148  ld.h 0x2[r14],r11
ram:0005f14c  st.h r11,0xa[r29]
ram:0005f150  ld.h 0x4[r14],r10
ram:0005f154  st.h r10,0xc[r29]
ram:0005f158  ld.h 0x6[r14],r17
ram:0005f15c  st.h r17,0xe[r29]
ram:0005f160  ld.h 0x8[r14],r15
ram:0005f164  st.h r15,0x10[r29]
ram:0005f168  ld.h 0xa[r14],r10
ram:0005f16c  mov r29,r6
ram:0005f16e  mov 0x0,r7
ram:0005f170  st.h r10,0x12[r29]
ram:0005f174  jarl 0x0005f0d0,lp
ram:0005f178  st.w r10,0x14[r29]
ram:0005f17c  movea 0x8,r29,r10
ram:0005f180  br 0x0005f184
ram:0005f182  LAB_ram_0005f182: mov 0x0,r10
ram:0005f184  LAB_ram_0005f184: ld.w 0x0[sp],r29
ram:0005f188  ld.w 0x4[sp],lp
ram:0005f18c  add 0x8,sp
ram:0005f18e  jmp [lp]
*/

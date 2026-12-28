// FUN_ram_0005f142 @ ram:0005f142  (136 bytes)

int FUN_ram_0005f142(int param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 10)) {
    puVar3 = (undefined2 *)(PTR_DAT_ram_000f968c_ram_000f7050 + (uint)(ushort)psVar1[1] * 0xc);
    *(undefined2 *)(param_1 + 8) = *puVar3;
    *(undefined2 *)(param_1 + 10) = puVar3[1];
    *(undefined2 *)(param_1 + 0xc) = puVar3[2];
    *(undefined2 *)(param_1 + 0xe) = puVar3[3];
    *(undefined2 *)(param_1 + 0x10) = puVar3[4];
    *(undefined2 *)(param_1 + 0x12) = puVar3[5];
    uVar2 = FUN_ram_0005f10a(param_1,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005f142  add -0x8,sp
ram:0005f144  st.w lp,0x4[sp]
ram:0005f148  st.w r29,0x0[sp]
ram:0005f14c  ld.hu 0x8[r7],r17
ram:0005f150  zxb r8
ram:0005f152  mov r6,r29
ram:0005f154  cmp r8,r17
ram:0005f156  bnh 0x0005f1bc
ram:0005f158  ld.w 0x4[r7],r13
ram:0005f15c  shl 0x2,r8
ram:0005f15e  add r13,r8
ram:0005f160  ld.hu 0x0[r8],r12
ram:0005f164  cmp 0xa,r12
ram:0005f166  bne 0x0005f1bc
ram:0005f168  ld.hu 0x2[r8],r17
ram:0005f16c  movhi 0xf,r0,r14
ram:0005f170  ld.w 0x7050[r14],r14
ram:0005f174  mul 0xc,r17,r0
ram:0005f178  add r17,r14
ram:0005f17a  ld.h 0x0[r14],r12
ram:0005f17e  st.h r12,0x8[r29]
ram:0005f182  ld.h 0x2[r14],r11
ram:0005f186  st.h r11,0xa[r29]
ram:0005f18a  ld.h 0x4[r14],r10
ram:0005f18e  st.h r10,0xc[r29]
ram:0005f192  ld.h 0x6[r14],r17
ram:0005f196  st.h r17,0xe[r29]
ram:0005f19a  ld.h 0x8[r14],r15
ram:0005f19e  st.h r15,0x10[r29]
ram:0005f1a2  ld.h 0xa[r14],r10
ram:0005f1a6  mov r29,r6
ram:0005f1a8  mov 0x0,r7
ram:0005f1aa  st.h r10,0x12[r29]
ram:0005f1ae  jarl 0x0005f10a,lp
ram:0005f1b2  st.w r10,0x14[r29]
ram:0005f1b6  movea 0x8,r29,r10
ram:0005f1ba  br 0x0005f1be
ram:0005f1bc  LAB_ram_0005f1bc: mov 0x0,r10
ram:0005f1be  LAB_ram_0005f1be: ld.w 0x0[sp],r29
ram:0005f1c2  ld.w 0x4[sp],lp
ram:0005f1c6  add 0x8,sp
ram:0005f1c8  jmp [lp]
*/

// Tpl_Typewriter @ ram:0005d84a  (136 bytes)

int Tpl_Typewriter(int param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 10)) {
    puVar3 = (undefined2 *)(PTR_DAT_ram_001285c0_ram_00125dac + (uint)(ushort)psVar1[1] * 0xc);
    *(undefined2 *)(param_1 + 8) = *puVar3;
    *(undefined2 *)(param_1 + 10) = puVar3[1];
    *(undefined2 *)(param_1 + 0xc) = puVar3[2];
    *(undefined2 *)(param_1 + 0xe) = puVar3[3];
    *(undefined2 *)(param_1 + 0x10) = puVar3[4];
    *(undefined2 *)(param_1 + 0x12) = puVar3[5];
    uVar2 = Tpl_FindTypewriter(param_1,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005d84a  add -0x8,sp
ram:0005d84c  st.w lp,0x4[sp]
ram:0005d850  st.w r29,0x0[sp]
ram:0005d854  ld.hu 0x8[r7],r17
ram:0005d858  zxb r8
ram:0005d85a  mov r6,r29
ram:0005d85c  cmp r8,r17
ram:0005d85e  bnh 0x0005d8c4
ram:0005d860  ld.w 0x4[r7],r13
ram:0005d864  shl 0x2,r8
ram:0005d866  add r13,r8
ram:0005d868  ld.hu 0x0[r8],r12
ram:0005d86c  cmp 0xa,r12
ram:0005d86e  bne 0x0005d8c4
ram:0005d870  ld.hu 0x2[r8],r17
ram:0005d874  movhi 0x12,r0,r14
ram:0005d878  ld.w 0x5dac[r14],r14
ram:0005d87c  mul 0xc,r17,r0
ram:0005d880  add r17,r14
ram:0005d882  ld.h 0x0[r14],r12
ram:0005d886  st.h r12,0x8[r29]
ram:0005d88a  ld.h 0x2[r14],r11
ram:0005d88e  st.h r11,0xa[r29]
ram:0005d892  ld.h 0x4[r14],r10
ram:0005d896  st.h r10,0xc[r29]
ram:0005d89a  ld.h 0x6[r14],r17
ram:0005d89e  st.h r17,0xe[r29]
ram:0005d8a2  ld.h 0x8[r14],r15
ram:0005d8a6  st.h r15,0x10[r29]
ram:0005d8aa  ld.h 0xa[r14],r10
ram:0005d8ae  mov r29,r6
ram:0005d8b0  mov 0x0,r7
ram:0005d8b2  st.h r10,0x12[r29]
ram:0005d8b6  jarl 0x0005d812,lp
ram:0005d8ba  st.w r10,0x14[r29]
ram:0005d8be  movea 0x8,r29,r10
ram:0005d8c2  br 0x0005d8c6
ram:0005d8c4  LAB_ram_0005d8c4: mov 0x0,r10
ram:0005d8c6  LAB_ram_0005d8c6: ld.w 0x0[sp],r29
ram:0005d8ca  ld.w 0x4[sp],lp
ram:0005d8ce  add 0x8,sp
ram:0005d8d0  jmp [lp]
*/

// Tpl_Typewriter @ ram:0005d96c  (136 bytes)

int Tpl_Typewriter(int param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 10)) {
    puVar3 = (undefined2 *)(PTR_DAT_ram_0011efc8_ram_0011c7b4 + (uint)(ushort)psVar1[1] * 0xc);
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
ram:0005d96c  add -0x8,sp
ram:0005d96e  st.w lp,0x4[sp]
ram:0005d972  st.w r29,0x0[sp]
ram:0005d976  ld.hu 0x8[r7],r17
ram:0005d97a  zxb r8
ram:0005d97c  mov r6,r29
ram:0005d97e  cmp r8,r17
ram:0005d980  bnh 0x0005d9e6
ram:0005d982  ld.w 0x4[r7],r13
ram:0005d986  shl 0x2,r8
ram:0005d988  add r13,r8
ram:0005d98a  ld.hu 0x0[r8],r12
ram:0005d98e  cmp 0xa,r12
ram:0005d990  bne 0x0005d9e6
ram:0005d992  ld.hu 0x2[r8],r17
ram:0005d996  movhi 0x12,r0,r14
ram:0005d99a  ld.w -0x384c[r14],r14
ram:0005d99e  mul 0xc,r17,r0
ram:0005d9a2  add r17,r14
ram:0005d9a4  ld.h 0x0[r14],r12
ram:0005d9a8  st.h r12,0x8[r29]
ram:0005d9ac  ld.h 0x2[r14],r11
ram:0005d9b0  st.h r11,0xa[r29]
ram:0005d9b4  ld.h 0x4[r14],r10
ram:0005d9b8  st.h r10,0xc[r29]
ram:0005d9bc  ld.h 0x6[r14],r17
ram:0005d9c0  st.h r17,0xe[r29]
ram:0005d9c4  ld.h 0x8[r14],r15
ram:0005d9c8  st.h r15,0x10[r29]
ram:0005d9cc  ld.h 0xa[r14],r10
ram:0005d9d0  mov r29,r6
ram:0005d9d2  mov 0x0,r7
ram:0005d9d4  st.h r10,0x12[r29]
ram:0005d9d8  jarl 0x0005d934,lp
ram:0005d9dc  st.w r10,0x14[r29]
ram:0005d9e0  movea 0x8,r29,r10
ram:0005d9e4  br 0x0005d9e8
ram:0005d9e6  LAB_ram_0005d9e6: mov 0x0,r10
ram:0005d9e8  LAB_ram_0005d9e8: ld.w 0x0[sp],r29
ram:0005d9ec  ld.w 0x4[sp],lp
ram:0005d9f0  add 0x8,sp
ram:0005d9f2  jmp [lp]
*/

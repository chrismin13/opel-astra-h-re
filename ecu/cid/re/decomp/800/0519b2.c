// CListCache_ctor @ ram:000519b2  (134 bytes)

/* 200 text places of 107 characters shared by up to 24 lists */

int CListCache_ctor(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((param_1 != 0) || (param_1 = operator_new(0x5e84), param_1 != 0)) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x78;
      *(undefined4 *)(param_1 + iVar1 + 0xc4) = 0;
      *(int *)(iVar1 + param_1 + 0x134) = iVar3;
      iVar3 = iVar1 + param_1 + 0xc0;
      *(short *)(iVar1 + param_1 + 0xc0) = (short)uVar2;
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 200);
    *(int *)(param_1 + 0x5e80) = param_1 + 0x5e08;
    uVar2 = 0;
    do {
      *(undefined4 *)(uVar2 * 8 + param_1) = 0;
      *(undefined2 *)(uVar2 * 8 + param_1 + 4) = 0;
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 0x18);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000519b2  add -0x8,sp
ram:000519b4  st.w lp,0x4[sp]
ram:000519b8  st.w r29,0x0[sp]
ram:000519bc  mov 0x0,r29
ram:000519be  cmp r0,r6
ram:000519c0  bne 0x000519d0
ram:000519c2  movea 0x5e84,r0,r6
ram:000519c6  jarl 0x000afbec,lp
ram:000519ca  mov r10,r6
ram:000519cc  cmp r0,r6
ram:000519ce  be 0x00051a2a
ram:000519d0  LAB_ram_000519d0: mov 0x0,r9
ram:000519d2  LAB_ram_000519d2: mov r9,r17
ram:000519d4  mul 0x78,r17,r0
ram:000519d8  movea 0xc0,r6,r14
ram:000519dc  movea 0xc0,r6,r11
ram:000519e0  add r17,r14
ram:000519e2  st.w r0,0x4[r14]
ram:000519e6  mov r17,r12
ram:000519e8  add r6,r12
ram:000519ea  st.w r29,0x134[r12]
ram:000519ee  mov r17,r29
ram:000519f0  add r11,r29
ram:000519f2  mov r17,r16
ram:000519f4  add r6,r16
ram:000519f6  st.h r9,0xc0[r16]
ram:000519fa  add 0x1,r9
ram:000519fc  zxh r9
ram:000519fe  addi -0xc8,r9,r0
ram:00051a02  bnc 0x000519d2
ram:00051a04  movea 0x5e08,r6,r15
ram:00051a08  st.w r15,0x5e80[r6]
ram:00051a0c  mov 0x0,r9
ram:00051a0e  LAB_ram_00051a0e: mov r9,r10
ram:00051a10  shl 0x3,r10
ram:00051a12  mov r10,r13
ram:00051a14  add r6,r13
ram:00051a16  st.w r0,0x0[r13]
ram:00051a1a  add r6,r10
ram:00051a1c  st.h r0,0x4[r10]
ram:00051a20  add 0x1,r9
ram:00051a22  zxh r9
ram:00051a24  addi -0x18,r9,r0
ram:00051a28  bnc 0x00051a0e
ram:00051a2a  LAB_ram_00051a2a: ld.w 0x4[sp],lp
ram:00051a2e  ld.w 0x0[sp],r29
ram:00051a32  mov r6,r10
ram:00051a34  add 0x8,sp
ram:00051a36  jmp [lp]
*/

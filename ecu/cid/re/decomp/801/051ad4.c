// CListCache_ctor @ ram:00051ad4  (134 bytes)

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
ram:00051ad4  add -0x8,sp
ram:00051ad6  st.w lp,0x4[sp]
ram:00051ada  st.w r29,0x0[sp]
ram:00051ade  mov 0x0,r29
ram:00051ae0  cmp r0,r6
ram:00051ae2  bne 0x00051af2
ram:00051ae4  movea 0x5e84,r0,r6
ram:00051ae8  jarl 0x000b0a9c,lp
ram:00051aec  mov r10,r6
ram:00051aee  cmp r0,r6
ram:00051af0  be 0x00051b4c
ram:00051af2  LAB_ram_00051af2: mov 0x0,r9
ram:00051af4  LAB_ram_00051af4: mov r9,r17
ram:00051af6  mul 0x78,r17,r0
ram:00051afa  movea 0xc0,r6,r14
ram:00051afe  movea 0xc0,r6,r11
ram:00051b02  add r17,r14
ram:00051b04  st.w r0,0x4[r14]
ram:00051b08  mov r17,r12
ram:00051b0a  add r6,r12
ram:00051b0c  st.w r29,0x134[r12]
ram:00051b10  mov r17,r29
ram:00051b12  add r11,r29
ram:00051b14  mov r17,r16
ram:00051b16  add r6,r16
ram:00051b18  st.h r9,0xc0[r16]
ram:00051b1c  add 0x1,r9
ram:00051b1e  zxh r9
ram:00051b20  addi -0xc8,r9,r0
ram:00051b24  bnc 0x00051af4
ram:00051b26  movea 0x5e08,r6,r15
ram:00051b2a  st.w r15,0x5e80[r6]
ram:00051b2e  mov 0x0,r9
ram:00051b30  LAB_ram_00051b30: mov r9,r10
ram:00051b32  shl 0x3,r10
ram:00051b34  mov r10,r13
ram:00051b36  add r6,r13
ram:00051b38  st.w r0,0x0[r13]
ram:00051b3c  add r6,r10
ram:00051b3e  st.h r0,0x4[r10]
ram:00051b42  add 0x1,r9
ram:00051b44  zxh r9
ram:00051b46  addi -0x18,r9,r0
ram:00051b4a  bnc 0x00051b30
ram:00051b4c  LAB_ram_00051b4c: ld.w 0x4[sp],lp
ram:00051b50  ld.w 0x0[sp],r29
ram:00051b54  mov r6,r10
ram:00051b56  add 0x8,sp
ram:00051b58  jmp [lp]
*/

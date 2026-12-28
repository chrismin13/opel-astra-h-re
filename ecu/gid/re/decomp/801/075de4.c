// FUN_ram_00075de4 @ ram:00075de4  (164 bytes)

uint FUN_ram_00075de4(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_3 == 0) {
    uVar2 = FUN_ram_0007c220(param_1 + 0x68);
  }
  else if (param_3 == 1) {
    uVar2 = FUN_ram_00075ec8(param_1 + 0x84);
  }
  else if (param_3 == 2) {
    iVar3 = FUN_ram_0007c220(param_1 + 0x68);
    iVar1 = FUN_ram_00075ec8(param_1 + 0x84);
    uVar2 = iVar1 + iVar3;
  }
  if (param_2 == 0) {
    uVar2 = uVar2 * 10;
  }
  else if ((param_2 != 1) && (param_2 == 2)) {
    iVar3 = *(int *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xa8) = (*(int *)(param_1 + 0xa8) + uVar2) % 10;
    uVar2 = (iVar3 + uVar2) / 10;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00075de4  add -0x10,sp
ram:00075de6  st.w lp,0xc[sp]
ram:00075dea  st.w r27,0x8[sp]
ram:00075dee  st.w r28,0x4[sp]
ram:00075df2  st.w r29,0x0[sp]
ram:00075df6  mov r6,r29
ram:00075df8  mov r7,r28
ram:00075dfa  mov 0x0,r11
ram:00075dfc  mov r8,r10
ram:00075dfe  cmp 0x1,r10
ram:00075e00  bc 0x00075e0a
ram:00075e02  be 0x00075e16
ram:00075e04  cmp 0x2,r10
ram:00075e06  be 0x00075e22
ram:00075e08  br 0x00075e38
ram:00075e0a  LAB_ram_00075e0a: movea 0x68,r29,r6
ram:00075e0e  jarl 0x0007c220,lp
ram:00075e12  mov r10,r11
ram:00075e14  br 0x00075e38
ram:00075e16  LAB_ram_00075e16: movea 0x84,r29,r6
ram:00075e1a  jarl 0x00075ec8,lp
ram:00075e1e  mov r10,r11
ram:00075e20  br 0x00075e38
ram:00075e22  LAB_ram_00075e22: movea 0x68,r29,r6
ram:00075e26  jarl 0x0007c220,lp
ram:00075e2a  mov r10,r27
ram:00075e2c  movea 0x84,r29,r6
ram:00075e30  jarl 0x00075ec8,lp
ram:00075e34  mov r10,r11
ram:00075e36  add r27,r11
ram:00075e38  LAB_ram_00075e38: mov r28,r12
ram:00075e3a  cmp 0x1,r12
ram:00075e3c  bc 0x00075e46
ram:00075e3e  be 0x00075e70
ram:00075e40  cmp 0x2,r12
ram:00075e42  be 0x00075e50
ram:00075e44  br 0x00075e70
ram:00075e46  LAB_ram_00075e46: mov r11,r16
ram:00075e48  mulu 0xa,r16,r0
ram:00075e4c  mov r16,r11
ram:00075e4e  br 0x00075e70
ram:00075e50  LAB_ram_00075e50: ld.w 0xa8[r29],r15
ram:00075e54  add r11,r15
ram:00075e56  mov 0xa,r14
ram:00075e58  divu r14,r15,r0
ram:00075e5c  ld.w 0xa8[r29],r13
ram:00075e60  add r11,r13
ram:00075e62  mov r13,r11
ram:00075e64  mov 0xa,r10
ram:00075e66  divu r10,r11,r12
ram:00075e6a  st.w r12,0xa8[r29]
ram:00075e6e  mov r15,r11
ram:00075e70  LAB_ram_00075e70: mov r11,r10
ram:00075e72  ld.w 0xc[sp],lp
ram:00075e76  ld.w 0x0[sp],r29
ram:00075e7a  ld.w 0x4[sp],r28
ram:00075e7e  ld.w 0x8[sp],r27
ram:00075e82  addi 0x10,sp,sp
ram:00075e86  jmp [lp]
*/

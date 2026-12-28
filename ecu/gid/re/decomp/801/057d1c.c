// FUN_ram_00057d1c @ ram:00057d1c  (106 bytes)

void FUN_ram_00057d1c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x69c) = 0;
  uVar1 = (int)*(short *)(param_1 + 0x18a) & 0x2c0U | 0x100;
  if (((int)*(short *)(param_1 + 0x18a) & 7U) != 0) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = FUN_ram_0005efac(&DAT_ram_01028ae4,uVar1);
  *(undefined4 *)(param_1 + 0x184) = uVar2;
  FUN_ram_000579a0(param_1);
  FUN_ram_000577dc(param_1);
  FUN_ram_000578be(param_1);
  FUN_ram_00057798(param_1);
  FUN_ram_00057a30(param_1,0x400 < *(ushort *)(param_1 + 0x69e));
  return;
}


/* ---- disassembly ----
ram:00057d1c  add -0x8,sp
ram:00057d1e  st.w lp,0x4[sp]
ram:00057d22  st.w r29,0x0[sp]
ram:00057d26  mov r6,r29
ram:00057d28  ld.h 0x18a[r29],r17
ram:00057d2c  st.b r0,0x69c[r29]
ram:00057d30  andi 0x2c0,r17,r7
ram:00057d34  ori 0x100,r7,r7
ram:00057d38  andi 0x7,r17,r11
ram:00057d3c  be 0x00057d42
ram:00057d3e  add 0x1,r7
ram:00057d40  zxh r7
ram:00057d42  LAB_ram_00057d42: mov 0x1028ae4,r6
ram:00057d48  jarl 0x0005efac,lp
ram:00057d4c  st.w r10,0x184[r29]
ram:00057d50  mov r29,r6
ram:00057d52  jarl 0x000579a0,lp
ram:00057d56  mov r29,r6
ram:00057d58  jarl 0x000577dc,lp
ram:00057d5c  mov r29,r6
ram:00057d5e  jarl 0x000578be,lp
ram:00057d62  mov r29,r6
ram:00057d64  jarl 0x00057798,lp
ram:00057d68  ld.hu 0x69e[r29],r14
ram:00057d6c  mov r29,r6
ram:00057d6e  addi -0x401,r14,r0
ram:00057d72  setfc r7
ram:00057d76  jarl 0x00057a30,lp
ram:00057d7a  ld.w 0x0[sp],r29
ram:00057d7e  ld.w 0x4[sp],lp
ram:00057d82  add 0x8,sp
ram:00057d84  jmp [lp]
*/

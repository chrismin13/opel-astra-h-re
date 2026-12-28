// FUN_ram_00057c5e @ ram:00057c5e  (108 bytes)

void FUN_ram_00057c5e(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x69c) = 1;
  if ((*(ushort *)(param_1 + 0x18a) & 7) == 0) {
    uVar1 = FUN_ram_0005efac(&DAT_ram_01028ae4,0);
  }
  else {
    uVar1 = FUN_ram_0005efac(&DAT_ram_01028ae4,1);
  }
  *(undefined4 *)(param_1 + 0x184) = uVar1;
  FUN_ram_00038d40(param_1 + 0x6a0);
  FUN_ram_000577dc(param_1);
  FUN_ram_000578be(param_1);
  FUN_ram_00057798(param_1);
  FUN_ram_00057a30(param_1,0x400 < *(ushort *)(param_1 + 0x69e));
  return;
}


/* ---- disassembly ----
ram:00057c5e  add -0x8,sp
ram:00057c60  st.w lp,0x4[sp]
ram:00057c64  st.w r29,0x0[sp]
ram:00057c68  mov r6,r29
ram:00057c6a  ld.h 0x18a[r29],r16
ram:00057c6e  mov 0x1,r17
ram:00057c70  st.b r17,0x69c[r29]
ram:00057c74  mov 0x1028ae4,r6
ram:00057c7a  andi 0x7,r16,r15
ram:00057c7e  be 0x00057c88
ram:00057c80  mov 0x1,r7
ram:00057c82  jarl 0x0005efac,lp
ram:00057c86  br 0x00057c8e
ram:00057c88  LAB_ram_00057c88: mov 0x0,r7
ram:00057c8a  jarl 0x0005efac,lp
ram:00057c8e  LAB_ram_00057c8e: st.w r10,0x184[r29]
ram:00057c92  movea 0x6a0,r29,r6
ram:00057c96  jarl 0x00038d40,lp
ram:00057c9a  mov r29,r6
ram:00057c9c  jarl 0x000577dc,lp
ram:00057ca0  mov r29,r6
ram:00057ca2  jarl 0x000578be,lp
ram:00057ca6  mov r29,r6
ram:00057ca8  jarl 0x00057798,lp
ram:00057cac  ld.hu 0x69e[r29],r11
ram:00057cb0  mov r29,r6
ram:00057cb2  addi -0x401,r11,r0
ram:00057cb6  setfc r7
ram:00057cba  jarl 0x00057a30,lp
ram:00057cbe  ld.w 0x0[sp],r29
ram:00057cc2  ld.w 0x4[sp],lp
ram:00057cc6  add 0x8,sp
ram:00057cc8  jmp [lp]
*/

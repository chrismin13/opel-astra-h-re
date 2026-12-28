// FUN_ram_00074a68 @ ram:00074a68  (58 bytes)

void FUN_ram_00074a68(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x80a) - 0x80;
  if ((1 < uVar1) && ((uVar1 == 0x21 || (uVar1 == 0x23)))) {
    FUN_ram_00090304(param_1,0x91,9,0);
  }
  return;
}


/* ---- disassembly ----
ram:00074a68  add -0x4,sp
ram:00074a6a  st.w lp,0x0[sp]
ram:00074a6e  mov r6,r11
ram:00074a70  ld.bu 0x80a[r11],r10
ram:00074a74  addi -0x80,r10,r10
ram:00074a78  cmp 0x1,r10
ram:00074a7a  bnh 0x00074a9a
ram:00074a7c  movea 0x21,r0,r18
ram:00074a80  cmp r18,r10
ram:00074a82  be 0x00074a8c
ram:00074a84  movea 0x23,r0,r18
ram:00074a88  cmp r18,r10
ram:00074a8a  bne 0x00074a9a
ram:00074a8c  LAB_ram_00074a8c: mov r11,r6
ram:00074a8e  movea 0x91,r0,r7
ram:00074a92  mov 0x9,r8
ram:00074a94  mov 0x0,r9
ram:00074a96  jarl 0x00090304,lp
ram:00074a9a  LAB_ram_00074a9a: ld.w 0x0[sp],lp
ram:00074a9e  add 0x4,sp
ram:00074aa0  jmp [lp]
*/

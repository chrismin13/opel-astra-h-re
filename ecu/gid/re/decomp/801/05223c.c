// FUN_ram_0005223c @ ram:0005223c  (28 bytes)

undefined1 FUN_ram_0005223c(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_3 & 0xff) < 3) {
    uVar1 = *(undefined1 *)((param_3 & 0xff) + (param_2 & 0xff) * 3 + param_1 + 0x14);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005223c  zxb r7
ram:0005223e  zxb r8
ram:00052240  mov 0x0,r10
ram:00052242  cmp 0x3,r8
ram:00052244  bnc 0x00052256
ram:00052246  mulhi 0x3,r7,r16
ram:0005224a  add r16,r8
ram:0005224c  add r6,r8
ram:0005224e  ld.bu 0x14[r8],r11
ram:00052252  mov r11,r10
ram:00052254  zxb r10
ram:00052256  LAB_ram_00052256: jmp [lp]
*/

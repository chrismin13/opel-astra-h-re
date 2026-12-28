// FUN_ram_0005ee32 @ ram:0005ee32  (16 bytes)

undefined4 FUN_ram_0005ee32(char *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x9cc6;
  if (*param_1 != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005ee32  ld.bu 0x0[r6],r17
ram:0005ee36  ori 0x9cc6,r0,r10
ram:0005ee3a  cmp r0,r17
ram:0005ee3c  be 0x0005ee40
ram:0005ee3e  mov 0x0,r10
ram:0005ee40  LAB_ram_0005ee40: jmp [lp]
*/

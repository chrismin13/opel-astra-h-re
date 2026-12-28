// FUN_ram_000aa050 @ ram:000aa050  (38 bytes)

undefined1 FUN_ram_000aa050(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 4) && ((DAT_ram_fffffd00 & 1) == 0)) {
    DAT_ram_fffffd04 = 0;
    uVar1 = DAT_ram_fffffd02;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000aa050  mov 0x0,r10
ram:000aa052  mov r6,r11
ram:000aa054  cmp 0x4,r11
ram:000aa056  bne 0x000aa06c
ram:000aa058  ld.bu -0x300[r0],r16
ram:000aa05c  andi 0x1,r16,r17
ram:000aa060  cmp r0,r17
ram:000aa062  bne 0x000aa06c
ram:000aa064  ld.bu -0x2fe[r0],r10
ram:000aa068  st.b r0,-0x2fc[r0]
ram:000aa06c  LAB_ram_000aa06c: mov r10,r15
ram:000aa06e  mov r15,r11
ram:000aa070  zxb r11
ram:000aa072  mov r11,r10
ram:000aa074  jmp [lp]
*/

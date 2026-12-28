// FUN_ram_000536e6 @ ram:000536e6  (52 bytes)

undefined4 FUN_ram_000536e6(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  
  uVar2 = 1;
  if (((*param_2 & 8) == 0) && (param_2[2] == 1)) {
    bVar1 = param_2[3];
    bVar3 = 0;
    *(byte *)(param_1 + 0x7d) = bVar1;
    if (bVar1 < 0x80) {
      bVar3 = param_2[4];
    }
    *(byte *)(param_1 + 0x7c) = bVar3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000536e6  ld.b 0x0[r7],r17
ram:000536ea  mov 0x1,r10
ram:000536ec  shr 0x4,r17
ram:000536ee  bc 0x0005370e
ram:000536f0  ld.bu 0x2[r7],r13
ram:000536f4  cmp 0x1,r13
ram:000536f6  bne 0x0005370e
ram:000536f8  ld.bu 0x3[r7],r12
ram:000536fc  mov 0x0,r11
ram:000536fe  st.b r12,0x7d[r6]
ram:00053702  addi -0x80,r12,r0
ram:00053706  bc 0x00053712
ram:00053708  ld.bu 0x4[r7],r11
ram:0005370c  br 0x00053712
ram:0005370e  LAB_ram_0005370e: mov 0x0,r10
ram:00053710  br 0x00053716
ram:00053712  LAB_ram_00053712: st.b r11,0x7c[r6]
ram:00053716  LAB_ram_00053716: zxb r10
ram:00053718  jmp [lp]
*/

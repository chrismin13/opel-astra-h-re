// FUN_ram_000829b0 @ ram:000829b0  (122 bytes)

undefined4 FUN_ram_000829b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x470); uVar3 = uVar3 + 1 & 0xff) {
    uVar2 = FUN_ram_000c0548(uVar2,*(undefined4 *)(uVar3 * 4 + param_1 + 0x74));
  }
  if (*(char *)(param_1 + 0x470) != '\0') {
    uVar1 = FUN_ram_000bf890(*(undefined1 *)(param_1 + 0x470));
    uVar2 = FUN_ram_000c0304(uVar2,uVar1);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000829b0  add -0x10,sp
ram:000829b2  st.w lp,0xc[sp]
ram:000829b6  st.w r27,0x8[sp]
ram:000829ba  st.w r28,0x4[sp]
ram:000829be  st.w r29,0x0[sp]
ram:000829c2  mov r6,r27
ram:000829c4  mov 0x0,r28
ram:000829c6  mov 0x0,r29
ram:000829c8  br 0x000829e6
ram:000829ca  LAB_ram_000829ca: mov r29,r11
ram:000829cc  shl 0x2,r11
ram:000829ce  movea 0x74,r27,r12
ram:000829d2  add r12,r11
ram:000829d4  ld.w 0x0[r11],r11
ram:000829d8  mov r11,r7
ram:000829da  mov r28,r6
ram:000829dc  jarl 0x000c0548,lp
ram:000829e0  mov r10,r28
ram:000829e2  add 0x1,r29
ram:000829e4  zxb r29
ram:000829e6  LAB_ram_000829e6: mov r29,r17
ram:000829e8  ld.bu 0x470[r27],r16
ram:000829ec  cmp r16,r17
ram:000829ee  bc 0x000829ca
ram:000829f0  ld.bu 0x470[r27],r15
ram:000829f4  cmp r0,r15
ram:000829f6  be 0x00082a10
ram:000829f8  ld.bu 0x470[r27],r11
ram:000829fc  mov r11,r6
ram:000829fe  jarl 0x000bf890,lp
ram:00082a02  mov r10,r11
ram:00082a04  mov r11,r7
ram:00082a06  mov r28,r6
ram:00082a08  jarl 0x000c0304,lp
ram:00082a0c  mov r10,r11
ram:00082a0e  br 0x00082a12
ram:00082a10  LAB_ram_00082a10: mov r28,r11
ram:00082a12  LAB_ram_00082a12: mov r11,r10
ram:00082a14  ld.w 0xc[sp],lp
ram:00082a18  ld.w 0x0[sp],r29
ram:00082a1c  ld.w 0x4[sp],r28
ram:00082a20  ld.w 0x8[sp],r27
ram:00082a24  addi 0x10,sp,sp
ram:00082a28  jmp [lp]
*/

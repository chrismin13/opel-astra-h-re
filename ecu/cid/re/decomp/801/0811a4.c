// CRange_AverageSamples @ ram:000811a4  (122 bytes)

/* Mean of the collected tank samples */

undefined4 CRange_AverageSamples(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x470); uVar3 = uVar3 + 1 & 0xff) {
    uVar2 = float_add(uVar2,*(undefined4 *)(uVar3 * 4 + param_1 + 0x74));
  }
  if (*(char *)(param_1 + 0x470) != '\0') {
    uVar1 = uint_to_float(*(undefined1 *)(param_1 + 0x470));
    uVar2 = float_div(uVar2,uVar1);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000811a4  add -0x10,sp
ram:000811a6  st.w lp,0xc[sp]
ram:000811aa  st.w r27,0x8[sp]
ram:000811ae  st.w r28,0x4[sp]
ram:000811b2  st.w r29,0x0[sp]
ram:000811b6  mov r6,r27
ram:000811b8  mov 0x0,r28
ram:000811ba  mov 0x0,r29
ram:000811bc  br 0x000811da
ram:000811be  LAB_ram_000811be: mov r29,r11
ram:000811c0  shl 0x2,r11
ram:000811c2  movea 0x74,r27,r12
ram:000811c6  add r12,r11
ram:000811c8  ld.w 0x0[r11],r11
ram:000811cc  mov r11,r7
ram:000811ce  mov r28,r6
ram:000811d0  jarl 0x000bad88,lp
ram:000811d4  mov r10,r28
ram:000811d6  add 0x1,r29
ram:000811d8  zxb r29
ram:000811da  LAB_ram_000811da: mov r29,r17
ram:000811dc  ld.bu 0x470[r27],r16
ram:000811e0  cmp r16,r17
ram:000811e2  bc 0x000811be
ram:000811e4  ld.bu 0x470[r27],r15
ram:000811e8  cmp r0,r15
ram:000811ea  be 0x00081204
ram:000811ec  ld.bu 0x470[r27],r11
ram:000811f0  mov r11,r6
ram:000811f2  jarl 0x000ba0d0,lp
ram:000811f6  mov r10,r11
ram:000811f8  mov r11,r7
ram:000811fa  mov r28,r6
ram:000811fc  jarl 0x000bab44,lp
ram:00081200  mov r10,r11
ram:00081202  br 0x00081206
ram:00081204  LAB_ram_00081204: mov r28,r11
ram:00081206  LAB_ram_00081206: mov r11,r10
ram:00081208  ld.w 0xc[sp],lp
ram:0008120c  ld.w 0x0[sp],r29
ram:00081210  ld.w 0x4[sp],r28
ram:00081214  ld.w 0x8[sp],r27
ram:00081218  addi 0x10,sp,sp
ram:0008121c  jmp [lp]
*/

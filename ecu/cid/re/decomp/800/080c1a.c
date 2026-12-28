// CRange_AverageSamples @ ram:00080c1a  (122 bytes)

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
ram:00080c1a  add -0x10,sp
ram:00080c1c  st.w lp,0xc[sp]
ram:00080c20  st.w r27,0x8[sp]
ram:00080c24  st.w r28,0x4[sp]
ram:00080c28  st.w r29,0x0[sp]
ram:00080c2c  mov r6,r27
ram:00080c2e  mov 0x0,r28
ram:00080c30  mov 0x0,r29
ram:00080c32  br 0x00080c50
ram:00080c34  LAB_ram_00080c34: mov r29,r11
ram:00080c36  shl 0x2,r11
ram:00080c38  movea 0x74,r27,r12
ram:00080c3c  add r12,r11
ram:00080c3e  ld.w 0x0[r11],r11
ram:00080c42  mov r11,r7
ram:00080c44  mov r28,r6
ram:00080c46  jarl 0x000b9ed8,lp
ram:00080c4a  mov r10,r28
ram:00080c4c  add 0x1,r29
ram:00080c4e  zxb r29
ram:00080c50  LAB_ram_00080c50: mov r29,r17
ram:00080c52  ld.bu 0x470[r27],r16
ram:00080c56  cmp r16,r17
ram:00080c58  bc 0x00080c34
ram:00080c5a  ld.bu 0x470[r27],r15
ram:00080c5e  cmp r0,r15
ram:00080c60  be 0x00080c7a
ram:00080c62  ld.bu 0x470[r27],r11
ram:00080c66  mov r11,r6
ram:00080c68  jarl 0x000b9220,lp
ram:00080c6c  mov r10,r11
ram:00080c6e  mov r11,r7
ram:00080c70  mov r28,r6
ram:00080c72  jarl 0x000b9c94,lp
ram:00080c76  mov r10,r11
ram:00080c78  br 0x00080c7c
ram:00080c7a  LAB_ram_00080c7a: mov r28,r11
ram:00080c7c  LAB_ram_00080c7c: mov r11,r10
ram:00080c7e  ld.w 0xc[sp],lp
ram:00080c82  ld.w 0x0[sp],r29
ram:00080c86  ld.w 0x4[sp],r28
ram:00080c8a  ld.w 0x8[sp],r27
ram:00080c8e  addi 0x10,sp,sp
ram:00080c92  jmp [lp]
*/

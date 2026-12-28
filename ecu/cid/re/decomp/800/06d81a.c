// FuRuCom_SendDisplayPrioState @ ram:0006d81a  (192 bytes)

/* Copies the display priority state into the transmit frame (TX object 0xE) and posts
   DISPLAY_PRIO_STATE (0x70) locally */

void FuRuCom_SendDisplayPrioState(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    DAT_ram_010d40f8 = *param_1 & 0x1f | (byte)(((int)(uint)*param_1 >> 5) << 5);
    DAT_ram_010d40f9 = param_1[1];
    DAT_ram_010d40fa = param_1[2];
    DAT_ram_010d40fb = param_1[3];
    DAT_ram_010d40fc = param_1[4];
    DAT_ram_010d40fd = param_1[5];
    DAT_ram_010d40fe = param_1[6];
    il_send(0xe);
    cs_post_message(0x70,param_1,8);
  }
  return;
}


/* ---- disassembly ----
ram:0006d81a  add -0x8,sp
ram:0006d81c  st.w lp,0x4[sp]
ram:0006d820  st.w r29,0x0[sp]
ram:0006d824  mov r6,r29
ram:0006d826  cmp r0,r29
ram:0006d828  be 0x0006d8ce
ram:0006d82a  ld.bu 0x0[r29],r17
ram:0006d82e  andi 0x1f,r17,r16
ram:0006d832  movhi 0x10d,r0,r15
ram:0006d836  ld.b 0x40f8[r15],r15
ram:0006d83a  movea 0xe0,r0,r18
ram:0006d83e  and r18,r15
ram:0006d840  andi 0x1f,r16,r14
ram:0006d844  or r14,r15
ram:0006d846  movhi 0x10d,r0,r1
ram:0006d84a  st.b r15,0x40f8[r1]
ram:0006d84e  ld.bu 0x0[r29],r13
ram:0006d852  mov r13,r12
ram:0006d854  sar 0x5,r12
ram:0006d856  movhi 0x10d,r0,r11
ram:0006d85a  ld.b 0x40f8[r11],r11
ram:0006d85e  movea 0x1f,r0,r18
ram:0006d862  and r18,r11
ram:0006d864  andi 0x7,r12,r10
ram:0006d868  shl 0x5,r10
ram:0006d86a  or r10,r11
ram:0006d86c  movhi 0x10d,r0,r1
ram:0006d870  st.b r11,0x40f8[r1]
ram:0006d874  ld.bu 0x1[r29],r17
ram:0006d878  movhi 0x10d,r0,r1
ram:0006d87c  st.b r17,0x40f9[r1]
ram:0006d880  ld.bu 0x2[r29],r16
ram:0006d884  movhi 0x10d,r0,r1
ram:0006d888  st.b r16,0x40fa[r1]
ram:0006d88c  ld.bu 0x3[r29],r15
ram:0006d890  movhi 0x10d,r0,r1
ram:0006d894  st.b r15,0x40fb[r1]
ram:0006d898  ld.bu 0x4[r29],r14
ram:0006d89c  movhi 0x10d,r0,r1
ram:0006d8a0  st.b r14,0x40fc[r1]
ram:0006d8a4  ld.bu 0x5[r29],r13
ram:0006d8a8  movhi 0x10d,r0,r1
ram:0006d8ac  st.b r13,0x40fd[r1]
ram:0006d8b0  ld.bu 0x6[r29],r12
ram:0006d8b4  movhi 0x10d,r0,r1
ram:0006d8b8  st.b r12,0x40fe[r1]
ram:0006d8bc  mov 0xe,r6
ram:0006d8be  jarl 0x0001214c,lp
ram:0006d8c2  mov r29,r7
ram:0006d8c4  movea 0x70,r0,r6
ram:0006d8c8  mov 0x8,r8
ram:0006d8ca  jarl 0x00039be2,lp
ram:0006d8ce  LAB_ram_0006d8ce: ld.w 0x4[sp],lp
ram:0006d8d2  ld.w 0x0[sp],r29
ram:0006d8d6  add 0x8,sp
ram:0006d8d8  jmp [lp]
*/

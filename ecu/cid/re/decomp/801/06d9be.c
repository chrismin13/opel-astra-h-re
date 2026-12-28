// FuRuCom_SendDisplayPrioState @ ram:0006d9be  (192 bytes)

/* Copies the display priority state into the transmit frame (TX object 0xE) and posts
   DISPLAY_PRIO_STATE (0x70) locally */

void FuRuCom_SendDisplayPrioState(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    DAT_ram_010d4a20 = *param_1 & 0x1f | (byte)(((int)(uint)*param_1 >> 5) << 5);
    DAT_ram_010d4a21 = param_1[1];
    DAT_ram_010d4a22 = param_1[2];
    DAT_ram_010d4a23 = param_1[3];
    DAT_ram_010d4a24 = param_1[4];
    DAT_ram_010d4a25 = param_1[5];
    DAT_ram_010d4a26 = param_1[6];
    il_send(0xe);
    cs_post_message(0x70,param_1,8);
  }
  return;
}


/* ---- disassembly ----
ram:0006d9be  add -0x8,sp
ram:0006d9c0  st.w lp,0x4[sp]
ram:0006d9c4  st.w r29,0x0[sp]
ram:0006d9c8  mov r6,r29
ram:0006d9ca  cmp r0,r29
ram:0006d9cc  be 0x0006da72
ram:0006d9ce  ld.bu 0x0[r29],r17
ram:0006d9d2  andi 0x1f,r17,r16
ram:0006d9d6  movhi 0x10d,r0,r15
ram:0006d9da  ld.b 0x4a20[r15],r15
ram:0006d9de  movea 0xe0,r0,r18
ram:0006d9e2  and r18,r15
ram:0006d9e4  andi 0x1f,r16,r14
ram:0006d9e8  or r14,r15
ram:0006d9ea  movhi 0x10d,r0,r1
ram:0006d9ee  st.b r15,0x4a20[r1]
ram:0006d9f2  ld.bu 0x0[r29],r13
ram:0006d9f6  mov r13,r12
ram:0006d9f8  sar 0x5,r12
ram:0006d9fa  movhi 0x10d,r0,r11
ram:0006d9fe  ld.b 0x4a20[r11],r11
ram:0006da02  movea 0x1f,r0,r18
ram:0006da06  and r18,r11
ram:0006da08  andi 0x7,r12,r10
ram:0006da0c  shl 0x5,r10
ram:0006da0e  or r10,r11
ram:0006da10  movhi 0x10d,r0,r1
ram:0006da14  st.b r11,0x4a20[r1]
ram:0006da18  ld.bu 0x1[r29],r17
ram:0006da1c  movhi 0x10d,r0,r1
ram:0006da20  st.b r17,0x4a21[r1]
ram:0006da24  ld.bu 0x2[r29],r16
ram:0006da28  movhi 0x10d,r0,r1
ram:0006da2c  st.b r16,0x4a22[r1]
ram:0006da30  ld.bu 0x3[r29],r15
ram:0006da34  movhi 0x10d,r0,r1
ram:0006da38  st.b r15,0x4a23[r1]
ram:0006da3c  ld.bu 0x4[r29],r14
ram:0006da40  movhi 0x10d,r0,r1
ram:0006da44  st.b r14,0x4a24[r1]
ram:0006da48  ld.bu 0x5[r29],r13
ram:0006da4c  movhi 0x10d,r0,r1
ram:0006da50  st.b r13,0x4a25[r1]
ram:0006da54  ld.bu 0x6[r29],r12
ram:0006da58  movhi 0x10d,r0,r1
ram:0006da5c  st.b r12,0x4a26[r1]
ram:0006da60  mov 0xe,r6
ram:0006da62  jarl 0x0001214c,lp
ram:0006da66  mov r29,r7
ram:0006da68  movea 0x70,r0,r6
ram:0006da6c  mov 0x8,r8
ram:0006da6e  jarl 0x00039c00,lp
ram:0006da72  LAB_ram_0006da72: ld.w 0x4[sp],lp
ram:0006da76  ld.w 0x0[sp],r29
ram:0006da7a  add 0x8,sp
ram:0006da7c  jmp [lp]
*/

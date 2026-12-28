// Gateway_Handle425 @ ram:0009df46  (128 bytes)

/* Personalisation to MS frame */

void Gateway_Handle425(void)

{
  char cStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  
  sig_ls_425_b0_4(&uStack_8,&cStack_9);
  if (cStack_9 != '\0') {
    sig_ls_425_b0_4(&uStack_7,&bStack_6);
    DAT_ram_010d40d9 = DAT_ram_010d40d9 & 0xfc | bStack_6 & 3;
    il_send(0xc);
    sig_ls_425_b0_0(&uStack_5,&bStack_6);
    DAT_ram_010d40da = DAT_ram_010d40da & 0xf0 | bStack_6 & 0xf;
  }
  return;
}


/* ---- disassembly ----
ram:0009df46  add -0xc,sp
ram:0009df48  st.w lp,0x8[sp]
ram:0009df4c  movea 0x4,sp,r6
ram:0009df50  movea 0x3,sp,r7
ram:0009df54  jarl 0x000290c0,lp
ram:0009df58  ld.bu 0x3[sp],r17
ram:0009df5c  cmp r0,r17
ram:0009df5e  be 0x0009dfbe
ram:0009df60  movea 0x5,sp,r6
ram:0009df64  movea 0x6,sp,r7
ram:0009df68  jarl 0x000290c0,lp
ram:0009df6c  ld.bu 0x6[sp],r16
ram:0009df70  movhi 0x10d,r0,r15
ram:0009df74  ld.b 0x40d9[r15],r15
ram:0009df78  movea 0xfc,r0,r18
ram:0009df7c  and r18,r15
ram:0009df7e  andi 0x3,r16,r14
ram:0009df82  or r14,r15
ram:0009df84  movhi 0x10d,r0,r1
ram:0009df88  st.b r15,0x40d9[r1]
ram:0009df8c  mov 0xc,r6
ram:0009df8e  jarl 0x0001214c,lp
ram:0009df92  movea 0x7,sp,r6
ram:0009df96  movea 0x6,sp,r7
ram:0009df9a  jarl 0x00029168,lp
ram:0009df9e  ld.bu 0x6[sp],r13
ram:0009dfa2  movhi 0x10d,r0,r12
ram:0009dfa6  ld.b 0x40da[r12],r12
ram:0009dfaa  movea 0xf0,r0,r18
ram:0009dfae  and r18,r12
ram:0009dfb0  andi 0xf,r13,r11
ram:0009dfb4  or r11,r12
ram:0009dfb6  movhi 0x10d,r0,r1
ram:0009dfba  st.b r12,0x40da[r1]
ram:0009dfbe  LAB_ram_0009dfbe: ld.w 0x8[sp],lp
ram:0009dfc2  add 0xc,sp
ram:0009dfc4  jmp [lp]
*/

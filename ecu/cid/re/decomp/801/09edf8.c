// Gateway_Handle425 @ ram:0009edf8  (128 bytes)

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
    DAT_ram_010d4a01 = DAT_ram_010d4a01 & 0xfc | bStack_6 & 3;
    il_send(0xc);
    sig_ls_425_b0_0(&uStack_5,&bStack_6);
    DAT_ram_010d4a02 = DAT_ram_010d4a02 & 0xf0 | bStack_6 & 0xf;
  }
  return;
}


/* ---- disassembly ----
ram:0009edf8  add -0xc,sp
ram:0009edfa  st.w lp,0x8[sp]
ram:0009edfe  movea 0x4,sp,r6
ram:0009ee02  movea 0x3,sp,r7
ram:0009ee06  jarl 0x000290d2,lp
ram:0009ee0a  ld.bu 0x3[sp],r17
ram:0009ee0e  cmp r0,r17
ram:0009ee10  be 0x0009ee70
ram:0009ee12  movea 0x5,sp,r6
ram:0009ee16  movea 0x6,sp,r7
ram:0009ee1a  jarl 0x000290d2,lp
ram:0009ee1e  ld.bu 0x6[sp],r16
ram:0009ee22  movhi 0x10d,r0,r15
ram:0009ee26  ld.b 0x4a01[r15],r15
ram:0009ee2a  movea 0xfc,r0,r18
ram:0009ee2e  and r18,r15
ram:0009ee30  andi 0x3,r16,r14
ram:0009ee34  or r14,r15
ram:0009ee36  movhi 0x10d,r0,r1
ram:0009ee3a  st.b r15,0x4a01[r1]
ram:0009ee3e  mov 0xc,r6
ram:0009ee40  jarl 0x0001214c,lp
ram:0009ee44  movea 0x7,sp,r6
ram:0009ee48  movea 0x6,sp,r7
ram:0009ee4c  jarl 0x0002917a,lp
ram:0009ee50  ld.bu 0x6[sp],r13
ram:0009ee54  movhi 0x10d,r0,r12
ram:0009ee58  ld.b 0x4a02[r12],r12
ram:0009ee5c  movea 0xf0,r0,r18
ram:0009ee60  and r18,r12
ram:0009ee62  andi 0xf,r13,r11
ram:0009ee66  or r11,r12
ram:0009ee68  movhi 0x10d,r0,r1
ram:0009ee6c  st.b r12,0x4a02[r1]
ram:0009ee70  LAB_ram_0009ee70: ld.w 0x8[sp],lp
ram:0009ee74  add 0xc,sp
ram:0009ee76  jmp [lp]
*/

// dtc_count_on_change @ ram:0001dc4a  (194 bytes)

/* Service A9 82: sends 82 hi lo when the number of matching codes changes */

void dtc_count_on_change(void)

{
  uint uVar1;
  
  if ((DAT_ram_01083964 != '\0') &&
     (((uVar1 = dtc_count(DAT_ram_01083971), DAT_ram_01083965 != '\0' || (uVar1 != DAT_ram_01083956)
       ) && (DAT_ram_0108393c == 0)))) {
    DAT_ram_01083965 = '\0';
    DAT_ram_01083956 = (ushort)uVar1;
    DAT_ram_010839e1 = 0x82;
    DAT_ram_010839e2 = (undefined1)(uVar1 >> 8);
    DAT_ram_010839e3 = (undefined1)uVar1;
    DAT_ram_010839e0 = 3;
    diag_send_response_ms();
    DAT_ram_01083952 = 10;
    DAT_ram_0108393c = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0001dc4a  add -0x4,sp
ram:0001dc4c  st.w lp,0x0[sp]
ram:0001dc50  movhi 0x108,r0,r17
ram:0001dc54  ld.bu 0x3964[r17],r17
ram:0001dc58  cmp r0,r17
ram:0001dc5a  be 0x0001dd04
ram:0001dc5c  movhi 0x108,r0,r16
ram:0001dc60  ld.bu 0x3971[r16],r16
ram:0001dc64  mov r16,r6
ram:0001dc66  jarl 0x0001e4d6,lp
ram:0001dc6a  mov r10,r9
ram:0001dc6c  movhi 0x108,r0,r15
ram:0001dc70  ld.bu 0x3965[r15],r15
ram:0001dc74  cmp r0,r15
ram:0001dc76  bne 0x0001dc86
ram:0001dc78  mov r9,r14
ram:0001dc7a  movhi 0x108,r0,r13
ram:0001dc7e  ld.hu 0x3956[r13],r13
ram:0001dc82  cmp r13,r14
ram:0001dc84  be 0x0001dd04
ram:0001dc86  LAB_ram_0001dc86: movhi 0x108,r0,r12
ram:0001dc8a  ld.w 0x393c[r12],r12
ram:0001dc8e  cmp r0,r12
ram:0001dc90  bne 0x0001dd04
ram:0001dc92  movhi 0x108,r0,r1
ram:0001dc96  st.b r0,0x3965[r1]
ram:0001dc9a  movhi 0x108,r0,r1
ram:0001dc9e  st.h r9,0x3956[r1]
ram:0001dca2  movea 0x82,r0,r11
ram:0001dca6  movhi 0x108,r0,r1
ram:0001dcaa  st.b r11,0x39e1[r1]
ram:0001dcae  mov 0x10839e1,r17
ram:0001dcb4  addi 0x1,r17,r10
ram:0001dcb8  mov r9,r16
ram:0001dcba  mov r16,r15
ram:0001dcbc  sar 0x8,r15
ram:0001dcbe  andi 0xff,r15,r14
ram:0001dcc2  mov r14,r13
ram:0001dcc4  zxb r13
ram:0001dcc6  st.b r13,0x0[r10]
ram:0001dcca  mov 0x10839e1,r11
ram:0001dcd0  addi 0x2,r11,r12
ram:0001dcd4  mov r9,r10
ram:0001dcd6  andi 0xff,r10,r17
ram:0001dcda  mov r17,r16
ram:0001dcdc  zxb r16
ram:0001dcde  st.b r16,0x0[r12]
ram:0001dce2  mov 0x3,r15
ram:0001dce4  movhi 0x108,r0,r1
ram:0001dce8  st.b r15,0x39e0[r1]
ram:0001dcec  jarl 0x000406dc,lp
ram:0001dcf0  mov 0xa,r14
ram:0001dcf2  movhi 0x108,r0,r1
ram:0001dcf6  st.h r14,0x3952[r1]
ram:0001dcfa  mov 0x1,r13
ram:0001dcfc  movhi 0x108,r0,r1
ram:0001dd00  st.w r13,0x393c[r1]
ram:0001dd04  LAB_ram_0001dd04: ld.w 0x0[sp],lp
ram:0001dd08  add 0x4,sp
ram:0001dd0a  jmp [lp]
*/

// dtc_ls_count_on_change @ ram:0001ffb4  (194 bytes)

/* LS-CAN service A9 82 */

void dtc_ls_count_on_change(void)

{
  uint uVar1;
  
  if ((DAT_ram_01083b47 != '\0') &&
     (((uVar1 = dtc_count(DAT_ram_01083b54), DAT_ram_01083b48 != '\0' || (uVar1 != DAT_ram_01083b3a)
       ) && (DAT_ram_01083b20 == 0)))) {
    DAT_ram_01083b48 = '\0';
    DAT_ram_01083b3a = (ushort)uVar1;
    DAT_ram_01083b75 = 0x82;
    DAT_ram_01083b76 = (undefined1)(uVar1 >> 8);
    DAT_ram_01083b77 = (undefined1)uVar1;
    DAT_ram_01083b74 = 3;
    diag2_send_response();
    DAT_ram_01083b36 = 10;
    DAT_ram_01083b20 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0001ffb4  add -0x4,sp
ram:0001ffb6  st.w lp,0x0[sp]
ram:0001ffba  movhi 0x108,r0,r17
ram:0001ffbe  ld.bu 0x3b47[r17],r17
ram:0001ffc2  cmp r0,r17
ram:0001ffc4  be 0x0002006e
ram:0001ffc6  movhi 0x108,r0,r16
ram:0001ffca  ld.bu 0x3b54[r16],r16
ram:0001ffce  mov r16,r6
ram:0001ffd0  jarl 0x0001e4d6,lp
ram:0001ffd4  mov r10,r9
ram:0001ffd6  movhi 0x108,r0,r15
ram:0001ffda  ld.bu 0x3b48[r15],r15
ram:0001ffde  cmp r0,r15
ram:0001ffe0  bne 0x0001fff0
ram:0001ffe2  mov r9,r14
ram:0001ffe4  movhi 0x108,r0,r13
ram:0001ffe8  ld.hu 0x3b3a[r13],r13
ram:0001ffec  cmp r13,r14
ram:0001ffee  be 0x0002006e
ram:0001fff0  LAB_ram_0001fff0: movhi 0x108,r0,r12
ram:0001fff4  ld.w 0x3b20[r12],r12
ram:0001fff8  cmp r0,r12
ram:0001fffa  bne 0x0002006e
ram:0001fffc  movhi 0x108,r0,r1
ram:00020000  st.b r0,0x3b48[r1]
ram:00020004  movhi 0x108,r0,r1
ram:00020008  st.h r9,0x3b3a[r1]
ram:0002000c  movea 0x82,r0,r11
ram:00020010  movhi 0x108,r0,r1
ram:00020014  st.b r11,0x3b75[r1]
ram:00020018  mov 0x1083b75,r17
ram:0002001e  addi 0x1,r17,r10
ram:00020022  mov r9,r16
ram:00020024  mov r16,r15
ram:00020026  sar 0x8,r15
ram:00020028  andi 0xff,r15,r14
ram:0002002c  mov r14,r13
ram:0002002e  zxb r13
ram:00020030  st.b r13,0x0[r10]
ram:00020034  mov 0x1083b75,r11
ram:0002003a  addi 0x2,r11,r12
ram:0002003e  mov r9,r10
ram:00020040  andi 0xff,r10,r17
ram:00020044  mov r17,r16
ram:00020046  zxb r16
ram:00020048  st.b r16,0x0[r12]
ram:0002004c  mov 0x3,r15
ram:0002004e  movhi 0x108,r0,r1
ram:00020052  st.b r15,0x3b74[r1]
ram:00020056  jarl 0x00041d90,lp
ram:0002005a  mov 0xa,r14
ram:0002005c  movhi 0x108,r0,r1
ram:00020060  st.h r14,0x3b36[r1]
ram:00020064  mov 0x1,r13
ram:00020066  movhi 0x108,r0,r1
ram:0002006a  st.w r13,0x3b20[r1]
ram:0002006e  LAB_ram_0002006e: ld.w 0x0[sp],lp
ram:00020072  add 0x4,sp
ram:00020074  jmp [lp]
*/

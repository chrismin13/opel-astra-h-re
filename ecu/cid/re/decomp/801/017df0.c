// rx_ls_530_timeout @ ram:00017df0  (228 bytes)

/* LS-CAN 530 missing: signals set to their time-out values, tells the application */

void rx_ls_530_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5555 = 0xff;
  DAT_ram_010d5556 = DAT_ram_010d5556 | 0xf;
  DAT_ram_010d4adc = 0x88;
  DAT_ram_010d4add = 0x88;
  DAT_ram_010d4ade = 0;
  DAT_ram_010d4adf = 0;
  DAT_ram_010d4ae0 = 0;
  DAT_ram_010d4ae1 = 0;
  DAT_ram_010d4ae2 = DAT_ram_010d4ae2 & 0x87;
  DAT_ram_010d4ae3 = DAT_ram_010d4ae3 & 0xd0;
  can_global_irq_restore();
  gw_on_530_timeout();
  return;
}


/* ---- disassembly ----
ram:00017df0  add -0x4,sp
ram:00017df2  st.w lp,0x0[sp]
ram:00017df6  jarl 0x0000a600,lp
ram:00017dfa  mov 0x10d554b,r16
ram:00017e00  addi 0xa,r16,r17
ram:00017e04  movea 0xff,r0,r15
ram:00017e08  st.b r15,0x0[r17]
ram:00017e0c  mov 0x10d554b,r13
ram:00017e12  addi 0xb,r13,r14
ram:00017e16  ld.bu 0x0[r14],r12
ram:00017e1a  ori 0xf,r12,r12
ram:00017e1e  st.b r12,0x0[r14]
ram:00017e22  movhi 0x10d,r0,r1
ram:00017e26  st.b r0,0x4adc[r1]
ram:00017e2a  mov 0x10d4adc,r11
ram:00017e30  ld.bu 0x0[r11],r10
ram:00017e34  ori 0x88,r10,r10
ram:00017e38  st.b r10,0x0[r11]
ram:00017e3c  mov 0x10d4adc,r16
ram:00017e42  addi 0x1,r16,r17
ram:00017e46  st.b r0,0x0[r17]
ram:00017e4a  mov 0x10d4adc,r14
ram:00017e50  addi 0x1,r14,r15
ram:00017e54  ld.bu 0x0[r15],r13
ram:00017e58  ori 0x88,r13,r13
ram:00017e5c  st.b r13,0x0[r15]
ram:00017e60  mov 0x10d4adc,r11
ram:00017e66  addi 0x2,r11,r12
ram:00017e6a  st.b r0,0x0[r12]
ram:00017e6e  mov 0x10d4adc,r17
ram:00017e74  addi 0x3,r17,r10
ram:00017e78  st.b r0,0x0[r10]
ram:00017e7c  mov 0x10d4adc,r15
ram:00017e82  addi 0x4,r15,r16
ram:00017e86  st.b r0,0x0[r16]
ram:00017e8a  mov 0x10d4adc,r13
ram:00017e90  addi 0x5,r13,r14
ram:00017e94  st.b r0,0x0[r14]
ram:00017e98  mov 0x10d4adc,r11
ram:00017e9e  addi 0x6,r11,r12
ram:00017ea2  ld.bu 0x0[r12],r10
ram:00017ea6  andi 0x87,r10,r10
ram:00017eaa  st.b r10,0x0[r12]
ram:00017eae  mov 0x10d4adc,r16
ram:00017eb4  addi 0x7,r16,r17
ram:00017eb8  ld.bu 0x0[r17],r15
ram:00017ebc  andi 0xd0,r15,r15
ram:00017ec0  st.b r15,0x0[r17]
ram:00017ec4  jarl 0x0000a5ce,lp
ram:00017ec8  jarl 0x00026582,lp
ram:00017ecc  ld.w 0x0[sp],lp
ram:00017ed0  add 0x4,sp
ram:00017ed2  jmp [lp]
*/

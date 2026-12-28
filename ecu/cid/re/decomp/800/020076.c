// diag_ls_session_end @ ram:00020076  (258 bytes)

/* LS-CAN: end of session */

void diag_ls_session_end(void)

{
  int iVar1;
  
  DAT_ram_01083b32 = 0xffff;
  if (DAT_ram_01083b44 == '\0') {
    iVar1 = diag2_return_FE();
    if ((iVar1 == 0) && (iVar1 = diag2_return_0b(), iVar1 != 0xff)) {
      DAT_ram_01083b40 = 0;
    }
    if (DAT_ram_01083b49 != '\0') {
      DAT_ram_01083b4a = 1;
      diag_ls_end_device_control();
    }
    DAT_ram_01083b47 = 0;
    DAT_ram_01083b46 = 0;
    if (DAT_ram_01083b41 != '\0') {
      DAT_ram_01083b41 = '\0';
      diag_ls_stub_1();
    }
    if (DAT_ram_01083b42 != '\0') {
      DAT_ram_01083b42 = '\0';
      DAT_ram_01083b4e = 0;
      DAT_ram_01083b4f = 0;
      diag2_enable_comm();
    }
    DAT_ram_01083b3e = 1;
  }
  else {
    DAT_ram_01083b44 = '\0';
    DAT_ram_01083b45 = 0;
    if (DAT_ram_01083b4b != '\0') {
      DAT_ram_01083b4b = '\0';
      diag2_restore();
    }
    DAT_ram_01083b46 = 0;
    if (DAT_ram_01083b41 != '\0') {
      DAT_ram_01083b41 = '\0';
      diag_ls_stub_1();
    }
    diag2_reset_wait();
  }
  return;
}


/* ---- disassembly ----
ram:00020076  add -0x4,sp
ram:00020078  st.w lp,0x0[sp]
ram:0002007c  ori 0xffff,r0,r17
ram:00020080  movhi 0x108,r0,r1
ram:00020084  st.h r17,0x3b32[r1]
ram:00020088  movhi 0x108,r0,r16
ram:0002008c  ld.bu 0x3b44[r16],r16
ram:00020090  cmp r0,r16
ram:00020092  bne 0x00020124
ram:00020094  jarl 0x00040e0c,lp
ram:00020098  cmp r0,r10
ram:0002009a  bne 0x000200ae
ram:0002009c  jarl 0x00040e06,lp
ram:000200a0  addi -0xff,r10,r0
ram:000200a4  be 0x000200ae
ram:000200a6  movhi 0x108,r0,r1
ram:000200aa  st.b r0,0x3b40[r1]
ram:000200ae  LAB_ram_000200ae: movhi 0x108,r0,r15
ram:000200b2  ld.bu 0x3b49[r15],r15
ram:000200b6  cmp r0,r15
ram:000200b8  be 0x000200c8
ram:000200ba  mov 0x1,r14
ram:000200bc  movhi 0x108,r0,r1
ram:000200c0  st.b r14,0x3b4a[r1]
ram:000200c4  jarl 0x0001ff62,lp
ram:000200c8  LAB_ram_000200c8: movhi 0x108,r0,r1
ram:000200cc  st.b r0,0x3b47[r1]
ram:000200d0  movhi 0x108,r0,r1
ram:000200d4  st.b r0,0x3b46[r1]
ram:000200d8  movhi 0x108,r0,r13
ram:000200dc  ld.bu 0x3b41[r13],r13
ram:000200e0  cmp r0,r13
ram:000200e2  be 0x000200f0
ram:000200e4  movhi 0x108,r0,r1
ram:000200e8  st.b r0,0x3b41[r1]
ram:000200ec  jarl 0x0001ff60,lp
ram:000200f0  LAB_ram_000200f0: movhi 0x108,r0,r12
ram:000200f4  ld.bu 0x3b42[r12],r12
ram:000200f8  cmp r0,r12
ram:000200fa  be 0x00020118
ram:000200fc  movhi 0x108,r0,r1
ram:00020100  st.b r0,0x3b42[r1]
ram:00020104  movhi 0x108,r0,r1
ram:00020108  st.b r0,0x3b4e[r1]
ram:0002010c  movhi 0x108,r0,r1
ram:00020110  st.b r0,0x3b4f[r1]
ram:00020114  jarl 0x00040da4,lp
ram:00020118  LAB_ram_00020118: mov 0x1,r11
ram:0002011a  movhi 0x108,r0,r1
ram:0002011e  st.b r11,0x3b3e[r1]
ram:00020122  br 0x00020170
ram:00020124  LAB_ram_00020124: movhi 0x108,r0,r1
ram:00020128  st.b r0,0x3b44[r1]
ram:0002012c  movhi 0x108,r0,r1
ram:00020130  st.b r0,0x3b45[r1]
ram:00020134  movhi 0x108,r0,r10
ram:00020138  ld.bu 0x3b4b[r10],r10
ram:0002013c  cmp r0,r10
ram:0002013e  be 0x0002014c
ram:00020140  movhi 0x108,r0,r1
ram:00020144  st.b r0,0x3b4b[r1]
ram:00020148  jarl 0x00040de2,lp
ram:0002014c  LAB_ram_0002014c: movhi 0x108,r0,r1
ram:00020150  st.b r0,0x3b46[r1]
ram:00020154  movhi 0x108,r0,r17
ram:00020158  ld.bu 0x3b41[r17],r17
ram:0002015c  cmp r0,r17
ram:0002015e  be 0x0002016c
ram:00020160  movhi 0x108,r0,r1
ram:00020164  st.b r0,0x3b41[r1]
ram:00020168  jarl 0x0001ff60,lp
ram:0002016c  LAB_ram_0002016c: jarl 0x00040df8,lp
ram:00020170  LAB_ram_00020170: ld.w 0x0[sp],lp
ram:00020174  add 0x4,sp
ram:00020176  jmp [lp]
*/

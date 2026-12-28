// sig_ls_360_b0_4 @ ram:0002b6da  (198 bytes)

/* Reads LS 360 b0.4; status 0 = good */

byte * sig_ls_360_b0_4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d4c2f & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010d4bd6;
  *param_2 = (byte)(((uint)DAT_ram_010d41cc << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002b6da  mov 0x0,r12
ram:0002b6dc  mov 0x10d4c23,r16
ram:0002b6e2  addi 0xc,r16,r17
ram:0002b6e6  ld.bu 0x0[r17],r14
ram:0002b6ea  andi 0x80,r14,r15
ram:0002b6ee  cmp r0,r15
ram:0002b6f0  be 0x0002b6f6
ram:0002b6f2  mov 0x1,r10
ram:0002b6f4  br 0x0002b6f8
ram:0002b6f6  LAB_ram_0002b6f6: mov 0x0,r10
ram:0002b6f8  LAB_ram_0002b6f8: mov r12,r13
ram:0002b6fa  movea 0xfd,r0,r18
ram:0002b6fe  and r18,r13
ram:0002b700  andi 0x1,r10,r12
ram:0002b704  shl 0x1,r12
ram:0002b706  or r12,r13
ram:0002b708  mov r13,r12
ram:0002b70a  zxb r12
ram:0002b70c  mov 0x1,r13
ram:0002b70e  movhi 0x10d,r0,r10
ram:0002b712  ld.bu 0x4c1c[r10],r10
ram:0002b716  andi 0x20,r10,r11
ram:0002b71a  cmp r0,r11
ram:0002b71c  bne 0x0002b736
ram:0002b71e  mov 0x10d4c1c,r16
ram:0002b724  addi 0x1,r16,r17
ram:0002b728  ld.bu 0x0[r17],r14
ram:0002b72c  andi 0x20,r14,r15
ram:0002b730  cmp r0,r15
ram:0002b732  bne 0x0002b736
ram:0002b734  mov 0x0,r13
ram:0002b736  LAB_ram_0002b736: cmp r0,r13
ram:0002b738  setfe r10
ram:0002b73c  mov r12,r13
ram:0002b73e  movea 0xdf,r0,r18
ram:0002b742  and r18,r13
ram:0002b744  andi 0x1,r10,r12
ram:0002b748  shl 0x5,r12
ram:0002b74a  or r12,r13
ram:0002b74c  mov r13,r12
ram:0002b74e  zxb r12
ram:0002b750  mov 0x10d4bca,r10
ram:0002b756  addi 0xc,r10,r11
ram:0002b75a  ld.bu 0x0[r11],r16
ram:0002b75e  mov r16,r17
ram:0002b760  shr 0x7,r17
ram:0002b762  mov r17,r15
ram:0002b764  zxb r15
ram:0002b766  andi 0x1,r15,r14
ram:0002b76a  cmp r0,r14
ram:0002b76c  setfe r10
ram:0002b770  mov r12,r13
ram:0002b772  movea 0xfe,r0,r18
ram:0002b776  and r18,r13
ram:0002b778  andi 0x1,r10,r12
ram:0002b77c  or r12,r13
ram:0002b77e  mov r13,r12
ram:0002b780  zxb r12
ram:0002b782  movhi 0x10d,r0,r11
ram:0002b786  ld.bu 0x41cc[r11],r11
ram:0002b78a  mov r11,r10
ram:0002b78c  shl 0x1b,r10
ram:0002b78e  shr 0x1f,r10
ram:0002b790  mov r10,r11
ram:0002b792  st.b r11,0x0[r7]
ram:0002b796  st.b r12,0x0[r6]
ram:0002b79a  mov r6,r11
ram:0002b79c  mov r11,r10
ram:0002b79e  jmp [lp]
*/

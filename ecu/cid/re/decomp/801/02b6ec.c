// sig_ls_360_b0_4 @ ram:0002b6ec  (198 bytes)

/* Reads LS 360 b0.4; status 0 = good */

byte * sig_ls_360_b0_4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d5557 & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010d54fe;
  *param_2 = (byte)(((uint)DAT_ram_010d4af4 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002b6ec  mov 0x0,r12
ram:0002b6ee  mov 0x10d554b,r16
ram:0002b6f4  addi 0xc,r16,r17
ram:0002b6f8  ld.bu 0x0[r17],r14
ram:0002b6fc  andi 0x80,r14,r15
ram:0002b700  cmp r0,r15
ram:0002b702  be 0x0002b708
ram:0002b704  mov 0x1,r10
ram:0002b706  br 0x0002b70a
ram:0002b708  LAB_ram_0002b708: mov 0x0,r10
ram:0002b70a  LAB_ram_0002b70a: mov r12,r13
ram:0002b70c  movea 0xfd,r0,r18
ram:0002b710  and r18,r13
ram:0002b712  andi 0x1,r10,r12
ram:0002b716  shl 0x1,r12
ram:0002b718  or r12,r13
ram:0002b71a  mov r13,r12
ram:0002b71c  zxb r12
ram:0002b71e  mov 0x1,r13
ram:0002b720  movhi 0x10d,r0,r10
ram:0002b724  ld.bu 0x5544[r10],r10
ram:0002b728  andi 0x20,r10,r11
ram:0002b72c  cmp r0,r11
ram:0002b72e  bne 0x0002b748
ram:0002b730  mov 0x10d5544,r16
ram:0002b736  addi 0x1,r16,r17
ram:0002b73a  ld.bu 0x0[r17],r14
ram:0002b73e  andi 0x20,r14,r15
ram:0002b742  cmp r0,r15
ram:0002b744  bne 0x0002b748
ram:0002b746  mov 0x0,r13
ram:0002b748  LAB_ram_0002b748: cmp r0,r13
ram:0002b74a  setfe r10
ram:0002b74e  mov r12,r13
ram:0002b750  movea 0xdf,r0,r18
ram:0002b754  and r18,r13
ram:0002b756  andi 0x1,r10,r12
ram:0002b75a  shl 0x5,r12
ram:0002b75c  or r12,r13
ram:0002b75e  mov r13,r12
ram:0002b760  zxb r12
ram:0002b762  mov 0x10d54f2,r10
ram:0002b768  addi 0xc,r10,r11
ram:0002b76c  ld.bu 0x0[r11],r16
ram:0002b770  mov r16,r17
ram:0002b772  shr 0x7,r17
ram:0002b774  mov r17,r15
ram:0002b776  zxb r15
ram:0002b778  andi 0x1,r15,r14
ram:0002b77c  cmp r0,r14
ram:0002b77e  setfe r10
ram:0002b782  mov r12,r13
ram:0002b784  movea 0xfe,r0,r18
ram:0002b788  and r18,r13
ram:0002b78a  andi 0x1,r10,r12
ram:0002b78e  or r12,r13
ram:0002b790  mov r13,r12
ram:0002b792  zxb r12
ram:0002b794  movhi 0x10d,r0,r11
ram:0002b798  ld.bu 0x4af4[r11],r11
ram:0002b79c  mov r11,r10
ram:0002b79e  shl 0x1b,r10
ram:0002b7a0  shr 0x1f,r10
ram:0002b7a2  mov r10,r11
ram:0002b7a4  st.b r11,0x0[r7]
ram:0002b7a8  st.b r12,0x0[r6]
ram:0002b7ac  mov r6,r11
ram:0002b7ae  mov r11,r10
ram:0002b7b0  jmp [lp]
*/

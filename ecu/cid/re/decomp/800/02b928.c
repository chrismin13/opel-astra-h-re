// sig_ls_360_b0_6 @ ram:0002b928  (198 bytes)

/* Reads LS 360 b0.6; status 0 = good */

byte * sig_ls_360_b0_6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c30 & 2;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd7 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41cc << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b928  mov 0x0,r12
ram:0002b92a  mov 0x10d4c23,r16
ram:0002b930  addi 0xd,r16,r17
ram:0002b934  ld.bu 0x0[r17],r14
ram:0002b938  andi 0x2,r14,r15
ram:0002b93c  cmp r0,r15
ram:0002b93e  be 0x0002b944
ram:0002b940  mov 0x1,r10
ram:0002b942  br 0x0002b946
ram:0002b944  LAB_ram_0002b944: mov 0x0,r10
ram:0002b946  LAB_ram_0002b946: mov r12,r13
ram:0002b948  movea 0xfd,r0,r18
ram:0002b94c  and r18,r13
ram:0002b94e  andi 0x1,r10,r12
ram:0002b952  shl 0x1,r12
ram:0002b954  or r12,r13
ram:0002b956  mov r13,r12
ram:0002b958  zxb r12
ram:0002b95a  mov 0x1,r13
ram:0002b95c  movhi 0x10d,r0,r10
ram:0002b960  ld.bu 0x4c1c[r10],r10
ram:0002b964  andi 0x20,r10,r11
ram:0002b968  cmp r0,r11
ram:0002b96a  bne 0x0002b984
ram:0002b96c  mov 0x10d4c1c,r16
ram:0002b972  addi 0x1,r16,r17
ram:0002b976  ld.bu 0x0[r17],r14
ram:0002b97a  andi 0x20,r14,r15
ram:0002b97e  cmp r0,r15
ram:0002b980  bne 0x0002b984
ram:0002b982  mov 0x0,r13
ram:0002b984  LAB_ram_0002b984: cmp r0,r13
ram:0002b986  setfe r10
ram:0002b98a  mov r12,r13
ram:0002b98c  movea 0xdf,r0,r18
ram:0002b990  and r18,r13
ram:0002b992  andi 0x1,r10,r12
ram:0002b996  shl 0x5,r12
ram:0002b998  or r12,r13
ram:0002b99a  mov r13,r12
ram:0002b99c  zxb r12
ram:0002b99e  mov 0x10d4bca,r10
ram:0002b9a4  addi 0xd,r10,r11
ram:0002b9a8  ld.bu 0x0[r11],r16
ram:0002b9ac  mov r16,r17
ram:0002b9ae  shr 0x1,r17
ram:0002b9b0  mov r17,r15
ram:0002b9b2  zxb r15
ram:0002b9b4  andi 0x1,r15,r14
ram:0002b9b8  cmp r0,r14
ram:0002b9ba  setfe r10
ram:0002b9be  mov r12,r13
ram:0002b9c0  movea 0xfe,r0,r18
ram:0002b9c4  and r18,r13
ram:0002b9c6  andi 0x1,r10,r12
ram:0002b9ca  or r12,r13
ram:0002b9cc  mov r13,r12
ram:0002b9ce  zxb r12
ram:0002b9d0  movhi 0x10d,r0,r11
ram:0002b9d4  ld.bu 0x41cc[r11],r11
ram:0002b9d8  mov r11,r10
ram:0002b9da  shl 0x19,r10
ram:0002b9dc  shr 0x1f,r10
ram:0002b9de  mov r10,r11
ram:0002b9e0  st.b r11,0x0[r7]
ram:0002b9e4  st.b r12,0x0[r6]
ram:0002b9e8  mov r6,r11
ram:0002b9ea  mov r11,r10
ram:0002b9ec  jmp [lp]
*/

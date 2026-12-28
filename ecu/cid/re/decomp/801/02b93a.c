// sig_ls_360_b0_6 @ ram:0002b93a  (198 bytes)

/* Reads LS 360 b0.6; status 0 = good */

byte * sig_ls_360_b0_6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5558 & 2;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54ff >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4af4 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b93a  mov 0x0,r12
ram:0002b93c  mov 0x10d554b,r16
ram:0002b942  addi 0xd,r16,r17
ram:0002b946  ld.bu 0x0[r17],r14
ram:0002b94a  andi 0x2,r14,r15
ram:0002b94e  cmp r0,r15
ram:0002b950  be 0x0002b956
ram:0002b952  mov 0x1,r10
ram:0002b954  br 0x0002b958
ram:0002b956  LAB_ram_0002b956: mov 0x0,r10
ram:0002b958  LAB_ram_0002b958: mov r12,r13
ram:0002b95a  movea 0xfd,r0,r18
ram:0002b95e  and r18,r13
ram:0002b960  andi 0x1,r10,r12
ram:0002b964  shl 0x1,r12
ram:0002b966  or r12,r13
ram:0002b968  mov r13,r12
ram:0002b96a  zxb r12
ram:0002b96c  mov 0x1,r13
ram:0002b96e  movhi 0x10d,r0,r10
ram:0002b972  ld.bu 0x5544[r10],r10
ram:0002b976  andi 0x20,r10,r11
ram:0002b97a  cmp r0,r11
ram:0002b97c  bne 0x0002b996
ram:0002b97e  mov 0x10d5544,r16
ram:0002b984  addi 0x1,r16,r17
ram:0002b988  ld.bu 0x0[r17],r14
ram:0002b98c  andi 0x20,r14,r15
ram:0002b990  cmp r0,r15
ram:0002b992  bne 0x0002b996
ram:0002b994  mov 0x0,r13
ram:0002b996  LAB_ram_0002b996: cmp r0,r13
ram:0002b998  setfe r10
ram:0002b99c  mov r12,r13
ram:0002b99e  movea 0xdf,r0,r18
ram:0002b9a2  and r18,r13
ram:0002b9a4  andi 0x1,r10,r12
ram:0002b9a8  shl 0x5,r12
ram:0002b9aa  or r12,r13
ram:0002b9ac  mov r13,r12
ram:0002b9ae  zxb r12
ram:0002b9b0  mov 0x10d54f2,r10
ram:0002b9b6  addi 0xd,r10,r11
ram:0002b9ba  ld.bu 0x0[r11],r16
ram:0002b9be  mov r16,r17
ram:0002b9c0  shr 0x1,r17
ram:0002b9c2  mov r17,r15
ram:0002b9c4  zxb r15
ram:0002b9c6  andi 0x1,r15,r14
ram:0002b9ca  cmp r0,r14
ram:0002b9cc  setfe r10
ram:0002b9d0  mov r12,r13
ram:0002b9d2  movea 0xfe,r0,r18
ram:0002b9d6  and r18,r13
ram:0002b9d8  andi 0x1,r10,r12
ram:0002b9dc  or r12,r13
ram:0002b9de  mov r13,r12
ram:0002b9e0  zxb r12
ram:0002b9e2  movhi 0x10d,r0,r11
ram:0002b9e6  ld.bu 0x4af4[r11],r11
ram:0002b9ea  mov r11,r10
ram:0002b9ec  shl 0x19,r10
ram:0002b9ee  shr 0x1f,r10
ram:0002b9f0  mov r10,r11
ram:0002b9f2  st.b r11,0x0[r7]
ram:0002b9f6  st.b r12,0x0[r6]
ram:0002b9fa  mov r6,r11
ram:0002b9fc  mov r11,r10
ram:0002b9fe  jmp [lp]
*/

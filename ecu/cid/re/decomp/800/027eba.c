// sig_ls_450_b0_0 @ ram:00027eba  (164 bytes)

/* Reads LS 450 b0.0; status 0 = good */

byte * sig_ls_450_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d4c2e & 0x20;
  bVar3 = vn_rx_active & 0x28;
  bVar1 = DAT_ram_010d4bd5 >> 5;
  *param_2 = DAT_ram_010d41c0 & 1;
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027eba  mov 0x0,r9
ram:00027ebc  mov 0x10d4c23,r16
ram:00027ec2  addi 0xb,r16,r17
ram:00027ec6  ld.bu 0x0[r17],r14
ram:00027eca  andi 0x20,r14,r15
ram:00027ece  cmp r0,r15
ram:00027ed0  be 0x00027ed6
ram:00027ed2  mov 0x1,r10
ram:00027ed4  br 0x00027ed8
ram:00027ed6  LAB_ram_00027ed6: mov 0x0,r10
ram:00027ed8  LAB_ram_00027ed8: mov r9,r13
ram:00027eda  movea 0xfd,r0,r18
ram:00027ede  and r18,r13
ram:00027ee0  andi 0x1,r10,r12
ram:00027ee4  shl 0x1,r12
ram:00027ee6  or r12,r13
ram:00027ee8  mov r13,r9
ram:00027eea  zxb r9
ram:00027eec  movhi 0x10d,r0,r10
ram:00027ef0  ld.bu 0x4c1c[r10],r10
ram:00027ef4  andi 0x28,r10,r11
ram:00027ef8  cmp r0,r11
ram:00027efa  setfe r10
ram:00027efe  mov r9,r17
ram:00027f00  movea 0xdf,r0,r18
ram:00027f04  and r18,r17
ram:00027f06  andi 0x1,r10,r16
ram:00027f0a  shl 0x5,r16
ram:00027f0c  or r16,r17
ram:00027f0e  mov r17,r9
ram:00027f10  zxb r9
ram:00027f12  mov 0x10d4bca,r14
ram:00027f18  addi 0xb,r14,r15
ram:00027f1c  ld.bu 0x0[r15],r12
ram:00027f20  mov r12,r13
ram:00027f22  shr 0x5,r13
ram:00027f24  mov r13,r11
ram:00027f26  zxb r11
ram:00027f28  andi 0x1,r11,r10
ram:00027f2c  cmp r0,r10
ram:00027f2e  setfe r10
ram:00027f32  mov r9,r17
ram:00027f34  movea 0xfe,r0,r18
ram:00027f38  and r18,r17
ram:00027f3a  andi 0x1,r10,r16
ram:00027f3e  or r16,r17
ram:00027f40  mov r17,r9
ram:00027f42  zxb r9
ram:00027f44  movhi 0x10d,r0,r15
ram:00027f48  ld.bu 0x41c0[r15],r15
ram:00027f4c  andi 0x1,r15,r15
ram:00027f50  st.b r15,0x0[r7]
ram:00027f54  st.b r9,0x0[r6]
ram:00027f58  mov r6,r11
ram:00027f5a  mov r11,r10
ram:00027f5c  jmp [lp]
*/

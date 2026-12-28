// sig_ls_450_b0_0 @ ram:00027ecc  (164 bytes)

/* Reads LS 450 b0.0; status 0 = good */

byte * sig_ls_450_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d5556 & 0x20;
  bVar3 = vn_rx_active & 0x28;
  bVar1 = DAT_ram_010d54fd >> 5;
  *param_2 = DAT_ram_010d4ae8 & 1;
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027ecc  mov 0x0,r9
ram:00027ece  mov 0x10d554b,r16
ram:00027ed4  addi 0xb,r16,r17
ram:00027ed8  ld.bu 0x0[r17],r14
ram:00027edc  andi 0x20,r14,r15
ram:00027ee0  cmp r0,r15
ram:00027ee2  be 0x00027ee8
ram:00027ee4  mov 0x1,r10
ram:00027ee6  br 0x00027eea
ram:00027ee8  LAB_ram_00027ee8: mov 0x0,r10
ram:00027eea  LAB_ram_00027eea: mov r9,r13
ram:00027eec  movea 0xfd,r0,r18
ram:00027ef0  and r18,r13
ram:00027ef2  andi 0x1,r10,r12
ram:00027ef6  shl 0x1,r12
ram:00027ef8  or r12,r13
ram:00027efa  mov r13,r9
ram:00027efc  zxb r9
ram:00027efe  movhi 0x10d,r0,r10
ram:00027f02  ld.bu 0x5544[r10],r10
ram:00027f06  andi 0x28,r10,r11
ram:00027f0a  cmp r0,r11
ram:00027f0c  setfe r10
ram:00027f10  mov r9,r17
ram:00027f12  movea 0xdf,r0,r18
ram:00027f16  and r18,r17
ram:00027f18  andi 0x1,r10,r16
ram:00027f1c  shl 0x5,r16
ram:00027f1e  or r16,r17
ram:00027f20  mov r17,r9
ram:00027f22  zxb r9
ram:00027f24  mov 0x10d54f2,r14
ram:00027f2a  addi 0xb,r14,r15
ram:00027f2e  ld.bu 0x0[r15],r12
ram:00027f32  mov r12,r13
ram:00027f34  shr 0x5,r13
ram:00027f36  mov r13,r11
ram:00027f38  zxb r11
ram:00027f3a  andi 0x1,r11,r10
ram:00027f3e  cmp r0,r10
ram:00027f40  setfe r10
ram:00027f44  mov r9,r17
ram:00027f46  movea 0xfe,r0,r18
ram:00027f4a  and r18,r17
ram:00027f4c  andi 0x1,r10,r16
ram:00027f50  or r16,r17
ram:00027f52  mov r17,r9
ram:00027f54  zxb r9
ram:00027f56  movhi 0x10d,r0,r15
ram:00027f5a  ld.bu 0x4ae8[r15],r15
ram:00027f5e  andi 0x1,r15,r15
ram:00027f62  st.b r15,0x0[r7]
ram:00027f66  st.b r9,0x0[r6]
ram:00027f6a  mov r6,r11
ram:00027f6c  mov r11,r10
ram:00027f6e  jmp [lp]
*/

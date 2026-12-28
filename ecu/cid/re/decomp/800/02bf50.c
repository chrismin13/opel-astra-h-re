// sig_ls_360_b1_6 @ ram:0002bf50  (198 bytes)

/* Reads LS 360 b1.6; status 0 = good */

byte * sig_ls_360_b1_6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c31 & 2;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd8 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41cd << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bf50  mov 0x0,r12
ram:0002bf52  mov 0x10d4c23,r16
ram:0002bf58  addi 0xe,r16,r17
ram:0002bf5c  ld.bu 0x0[r17],r14
ram:0002bf60  andi 0x2,r14,r15
ram:0002bf64  cmp r0,r15
ram:0002bf66  be 0x0002bf6c
ram:0002bf68  mov 0x1,r10
ram:0002bf6a  br 0x0002bf6e
ram:0002bf6c  LAB_ram_0002bf6c: mov 0x0,r10
ram:0002bf6e  LAB_ram_0002bf6e: mov r12,r13
ram:0002bf70  movea 0xfd,r0,r18
ram:0002bf74  and r18,r13
ram:0002bf76  andi 0x1,r10,r12
ram:0002bf7a  shl 0x1,r12
ram:0002bf7c  or r12,r13
ram:0002bf7e  mov r13,r12
ram:0002bf80  zxb r12
ram:0002bf82  mov 0x1,r13
ram:0002bf84  movhi 0x10d,r0,r10
ram:0002bf88  ld.bu 0x4c1c[r10],r10
ram:0002bf8c  andi 0x20,r10,r11
ram:0002bf90  cmp r0,r11
ram:0002bf92  bne 0x0002bfac
ram:0002bf94  mov 0x10d4c1c,r16
ram:0002bf9a  addi 0x1,r16,r17
ram:0002bf9e  ld.bu 0x0[r17],r14
ram:0002bfa2  andi 0x20,r14,r15
ram:0002bfa6  cmp r0,r15
ram:0002bfa8  bne 0x0002bfac
ram:0002bfaa  mov 0x0,r13
ram:0002bfac  LAB_ram_0002bfac: cmp r0,r13
ram:0002bfae  setfe r10
ram:0002bfb2  mov r12,r13
ram:0002bfb4  movea 0xdf,r0,r18
ram:0002bfb8  and r18,r13
ram:0002bfba  andi 0x1,r10,r12
ram:0002bfbe  shl 0x5,r12
ram:0002bfc0  or r12,r13
ram:0002bfc2  mov r13,r12
ram:0002bfc4  zxb r12
ram:0002bfc6  mov 0x10d4bca,r10
ram:0002bfcc  addi 0xe,r10,r11
ram:0002bfd0  ld.bu 0x0[r11],r16
ram:0002bfd4  mov r16,r17
ram:0002bfd6  shr 0x1,r17
ram:0002bfd8  mov r17,r15
ram:0002bfda  zxb r15
ram:0002bfdc  andi 0x1,r15,r14
ram:0002bfe0  cmp r0,r14
ram:0002bfe2  setfe r10
ram:0002bfe6  mov r12,r13
ram:0002bfe8  movea 0xfe,r0,r18
ram:0002bfec  and r18,r13
ram:0002bfee  andi 0x1,r10,r12
ram:0002bff2  or r12,r13
ram:0002bff4  mov r13,r12
ram:0002bff6  zxb r12
ram:0002bff8  movhi 0x10d,r0,r11
ram:0002bffc  ld.bu 0x41cd[r11],r11
ram:0002c000  mov r11,r10
ram:0002c002  shl 0x19,r10
ram:0002c004  shr 0x1f,r10
ram:0002c006  mov r10,r11
ram:0002c008  st.b r11,0x0[r7]
ram:0002c00c  st.b r12,0x0[r6]
ram:0002c010  mov r6,r11
ram:0002c012  mov r11,r10
ram:0002c014  jmp [lp]
*/

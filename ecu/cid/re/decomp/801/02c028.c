// sig_ls_360_b1_4 @ ram:0002c028  (198 bytes)

/* Reads LS 360 b1.4; status 0 = good */

byte * sig_ls_360_b1_4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d5558 & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010d54ff;
  *param_2 = (byte)(((uint)DAT_ram_010d4af5 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002c028  mov 0x0,r12
ram:0002c02a  mov 0x10d554b,r16
ram:0002c030  addi 0xd,r16,r17
ram:0002c034  ld.bu 0x0[r17],r14
ram:0002c038  andi 0x80,r14,r15
ram:0002c03c  cmp r0,r15
ram:0002c03e  be 0x0002c044
ram:0002c040  mov 0x1,r10
ram:0002c042  br 0x0002c046
ram:0002c044  LAB_ram_0002c044: mov 0x0,r10
ram:0002c046  LAB_ram_0002c046: mov r12,r13
ram:0002c048  movea 0xfd,r0,r18
ram:0002c04c  and r18,r13
ram:0002c04e  andi 0x1,r10,r12
ram:0002c052  shl 0x1,r12
ram:0002c054  or r12,r13
ram:0002c056  mov r13,r12
ram:0002c058  zxb r12
ram:0002c05a  mov 0x1,r13
ram:0002c05c  movhi 0x10d,r0,r10
ram:0002c060  ld.bu 0x5544[r10],r10
ram:0002c064  andi 0x20,r10,r11
ram:0002c068  cmp r0,r11
ram:0002c06a  bne 0x0002c084
ram:0002c06c  mov 0x10d5544,r16
ram:0002c072  addi 0x1,r16,r17
ram:0002c076  ld.bu 0x0[r17],r14
ram:0002c07a  andi 0x20,r14,r15
ram:0002c07e  cmp r0,r15
ram:0002c080  bne 0x0002c084
ram:0002c082  mov 0x0,r13
ram:0002c084  LAB_ram_0002c084: cmp r0,r13
ram:0002c086  setfe r10
ram:0002c08a  mov r12,r13
ram:0002c08c  movea 0xdf,r0,r18
ram:0002c090  and r18,r13
ram:0002c092  andi 0x1,r10,r12
ram:0002c096  shl 0x5,r12
ram:0002c098  or r12,r13
ram:0002c09a  mov r13,r12
ram:0002c09c  zxb r12
ram:0002c09e  mov 0x10d54f2,r10
ram:0002c0a4  addi 0xd,r10,r11
ram:0002c0a8  ld.bu 0x0[r11],r16
ram:0002c0ac  mov r16,r17
ram:0002c0ae  shr 0x7,r17
ram:0002c0b0  mov r17,r15
ram:0002c0b2  zxb r15
ram:0002c0b4  andi 0x1,r15,r14
ram:0002c0b8  cmp r0,r14
ram:0002c0ba  setfe r10
ram:0002c0be  mov r12,r13
ram:0002c0c0  movea 0xfe,r0,r18
ram:0002c0c4  and r18,r13
ram:0002c0c6  andi 0x1,r10,r12
ram:0002c0ca  or r12,r13
ram:0002c0cc  mov r13,r12
ram:0002c0ce  zxb r12
ram:0002c0d0  movhi 0x10d,r0,r11
ram:0002c0d4  ld.bu 0x4af5[r11],r11
ram:0002c0d8  mov r11,r10
ram:0002c0da  shl 0x1b,r10
ram:0002c0dc  shr 0x1f,r10
ram:0002c0de  mov r10,r11
ram:0002c0e0  st.b r11,0x0[r7]
ram:0002c0e4  st.b r12,0x0[r6]
ram:0002c0e8  mov r6,r11
ram:0002c0ea  mov r11,r10
ram:0002c0ec  jmp [lp]
*/

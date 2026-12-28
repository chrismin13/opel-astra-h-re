// sig_ls_450_b2_0 @ ram:00028010  (160 bytes)

/* Reads LS 450 b2.0-7; status 0 = good */

byte * sig_ls_450_b2_0(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_ram_010d5556 & 0x80;
  bVar2 = vn_rx_active & 0x28;
  bVar3 = -1 < DAT_ram_010d54fd;
  *param_2 = DAT_ram_010d4aea;
  *param_1 = (bVar1 != 0) << 1 | (bVar2 == 0) << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:00028010  mov 0x0,r9
ram:00028012  mov 0x10d554b,r16
ram:00028018  addi 0xb,r16,r17
ram:0002801c  ld.bu 0x0[r17],r14
ram:00028020  andi 0x80,r14,r15
ram:00028024  cmp r0,r15
ram:00028026  be 0x0002802c
ram:00028028  mov 0x1,r10
ram:0002802a  br 0x0002802e
ram:0002802c  LAB_ram_0002802c: mov 0x0,r10
ram:0002802e  LAB_ram_0002802e: mov r9,r13
ram:00028030  movea 0xfd,r0,r18
ram:00028034  and r18,r13
ram:00028036  andi 0x1,r10,r12
ram:0002803a  shl 0x1,r12
ram:0002803c  or r12,r13
ram:0002803e  mov r13,r9
ram:00028040  zxb r9
ram:00028042  movhi 0x10d,r0,r10
ram:00028046  ld.bu 0x5544[r10],r10
ram:0002804a  andi 0x28,r10,r11
ram:0002804e  cmp r0,r11
ram:00028050  setfe r10
ram:00028054  mov r9,r17
ram:00028056  movea 0xdf,r0,r18
ram:0002805a  and r18,r17
ram:0002805c  andi 0x1,r10,r16
ram:00028060  shl 0x5,r16
ram:00028062  or r16,r17
ram:00028064  mov r17,r9
ram:00028066  zxb r9
ram:00028068  mov 0x10d54f2,r14
ram:0002806e  addi 0xb,r14,r15
ram:00028072  ld.bu 0x0[r15],r12
ram:00028076  mov r12,r13
ram:00028078  shr 0x7,r13
ram:0002807a  mov r13,r11
ram:0002807c  zxb r11
ram:0002807e  andi 0x1,r11,r10
ram:00028082  cmp r0,r10
ram:00028084  setfe r10
ram:00028088  mov r9,r17
ram:0002808a  movea 0xfe,r0,r18
ram:0002808e  and r18,r17
ram:00028090  andi 0x1,r10,r16
ram:00028094  or r16,r17
ram:00028096  mov r17,r9
ram:00028098  zxb r9
ram:0002809a  movhi 0x10d,r0,r15
ram:0002809e  ld.bu 0x4aea[r15],r15
ram:000280a2  st.b r15,0x0[r7]
ram:000280a6  st.b r9,0x0[r6]
ram:000280aa  mov r6,r11
ram:000280ac  mov r11,r10
ram:000280ae  jmp [lp]
*/

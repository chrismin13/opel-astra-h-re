// sig_ls_450_b2_0 @ ram:00027ffe  (160 bytes)

/* Reads LS 450 b2.0-7; status 0 = good */

byte * sig_ls_450_b2_0(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_ram_010d4c2e & 0x80;
  bVar2 = vn_rx_active & 0x28;
  bVar3 = -1 < DAT_ram_010d4bd5;
  *param_2 = DAT_ram_010d41c2;
  *param_1 = (bVar1 != 0) << 1 | (bVar2 == 0) << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:00027ffe  mov 0x0,r9
ram:00028000  mov 0x10d4c23,r16
ram:00028006  addi 0xb,r16,r17
ram:0002800a  ld.bu 0x0[r17],r14
ram:0002800e  andi 0x80,r14,r15
ram:00028012  cmp r0,r15
ram:00028014  be 0x0002801a
ram:00028016  mov 0x1,r10
ram:00028018  br 0x0002801c
ram:0002801a  LAB_ram_0002801a: mov 0x0,r10
ram:0002801c  LAB_ram_0002801c: mov r9,r13
ram:0002801e  movea 0xfd,r0,r18
ram:00028022  and r18,r13
ram:00028024  andi 0x1,r10,r12
ram:00028028  shl 0x1,r12
ram:0002802a  or r12,r13
ram:0002802c  mov r13,r9
ram:0002802e  zxb r9
ram:00028030  movhi 0x10d,r0,r10
ram:00028034  ld.bu 0x4c1c[r10],r10
ram:00028038  andi 0x28,r10,r11
ram:0002803c  cmp r0,r11
ram:0002803e  setfe r10
ram:00028042  mov r9,r17
ram:00028044  movea 0xdf,r0,r18
ram:00028048  and r18,r17
ram:0002804a  andi 0x1,r10,r16
ram:0002804e  shl 0x5,r16
ram:00028050  or r16,r17
ram:00028052  mov r17,r9
ram:00028054  zxb r9
ram:00028056  mov 0x10d4bca,r14
ram:0002805c  addi 0xb,r14,r15
ram:00028060  ld.bu 0x0[r15],r12
ram:00028064  mov r12,r13
ram:00028066  shr 0x7,r13
ram:00028068  mov r13,r11
ram:0002806a  zxb r11
ram:0002806c  andi 0x1,r11,r10
ram:00028070  cmp r0,r10
ram:00028072  setfe r10
ram:00028076  mov r9,r17
ram:00028078  movea 0xfe,r0,r18
ram:0002807c  and r18,r17
ram:0002807e  andi 0x1,r10,r16
ram:00028082  or r16,r17
ram:00028084  mov r17,r9
ram:00028086  zxb r9
ram:00028088  movhi 0x10d,r0,r15
ram:0002808c  ld.bu 0x41c2[r15],r15
ram:00028090  st.b r15,0x0[r7]
ram:00028094  st.b r9,0x0[r6]
ram:00028098  mov r6,r11
ram:0002809a  mov r11,r10
ram:0002809c  jmp [lp]
*/

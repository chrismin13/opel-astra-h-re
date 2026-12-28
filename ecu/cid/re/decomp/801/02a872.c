// sig_ls_230_b3_4 @ ram:0002a872  (230 bytes)

/* Reads LS 230 byte 3, 4 with its validity bit; status 0 = good */

byte * sig_ls_230_b3_4(byte *param_1,undefined2 *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  
  bVar3 = DAT_ram_010d555c & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x28) == 0) && ((DAT_ram_010d5545 & 0xc0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5503 >> 4;
  uVar4 = raw_ls_230_b3_4_get();
  *param_2 = uVar4;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a872  add -0x10,sp
ram:0002a874  st.w lp,0xc[sp]
ram:0002a878  st.w r27,0x8[sp]
ram:0002a87c  st.w r28,0x4[sp]
ram:0002a880  st.w r29,0x0[sp]
ram:0002a884  mov r6,r28
ram:0002a886  mov r7,r27
ram:0002a888  mov 0x0,r29
ram:0002a88a  mov 0x10d554b,r16
ram:0002a890  addi 0x11,r16,r17
ram:0002a894  ld.bu 0x0[r17],r14
ram:0002a898  andi 0x10,r14,r15
ram:0002a89c  cmp r0,r15
ram:0002a89e  be 0x0002a8a4
ram:0002a8a0  mov 0x1,r10
ram:0002a8a2  br 0x0002a8a6
ram:0002a8a4  LAB_ram_0002a8a4: mov 0x0,r10
ram:0002a8a6  LAB_ram_0002a8a6: mov r29,r13
ram:0002a8a8  movea 0xfd,r0,r18
ram:0002a8ac  and r18,r13
ram:0002a8ae  andi 0x1,r10,r12
ram:0002a8b2  shl 0x1,r12
ram:0002a8b4  or r12,r13
ram:0002a8b6  mov r13,r29
ram:0002a8b8  zxb r29
ram:0002a8ba  mov 0x1,r12
ram:0002a8bc  movhi 0x10d,r0,r10
ram:0002a8c0  ld.bu 0x5544[r10],r10
ram:0002a8c4  andi 0x28,r10,r11
ram:0002a8c8  cmp r0,r11
ram:0002a8ca  bne 0x0002a8e4
ram:0002a8cc  mov 0x10d5544,r16
ram:0002a8d2  addi 0x1,r16,r17
ram:0002a8d6  ld.bu 0x0[r17],r14
ram:0002a8da  andi 0xc0,r14,r15
ram:0002a8de  cmp r0,r15
ram:0002a8e0  bne 0x0002a8e4
ram:0002a8e2  mov 0x0,r12
ram:0002a8e4  LAB_ram_0002a8e4: cmp r0,r12
ram:0002a8e6  setfe r10
ram:0002a8ea  mov r29,r13
ram:0002a8ec  movea 0xdf,r0,r18
ram:0002a8f0  and r18,r13
ram:0002a8f2  andi 0x1,r10,r12
ram:0002a8f6  shl 0x5,r12
ram:0002a8f8  or r12,r13
ram:0002a8fa  mov r13,r29
ram:0002a8fc  zxb r29
ram:0002a8fe  mov 0x10d54f2,r10
ram:0002a904  addi 0x11,r10,r11
ram:0002a908  ld.bu 0x0[r11],r16
ram:0002a90c  mov r16,r17
ram:0002a90e  shr 0x4,r17
ram:0002a910  mov r17,r15
ram:0002a912  zxb r15
ram:0002a914  andi 0x1,r15,r14
ram:0002a918  cmp r0,r14
ram:0002a91a  setfe r10
ram:0002a91e  mov r29,r13
ram:0002a920  movea 0xfe,r0,r18
ram:0002a924  and r18,r13
ram:0002a926  andi 0x1,r10,r12
ram:0002a92a  or r12,r13
ram:0002a92c  mov r13,r29
ram:0002a92e  zxb r29
ram:0002a930  jarl 0x0001a728,lp
ram:0002a934  mov r10,r11
ram:0002a936  st.h r11,0x0[r27]
ram:0002a93a  st.b r29,0x0[r28]
ram:0002a93e  mov r28,r11
ram:0002a940  mov r11,r10
ram:0002a942  ld.w 0xc[sp],lp
ram:0002a946  ld.w 0x0[sp],r29
ram:0002a94a  ld.w 0x4[sp],r28
ram:0002a94e  ld.w 0x8[sp],r27
ram:0002a952  addi 0x10,sp,sp
ram:0002a956  jmp [lp]
*/

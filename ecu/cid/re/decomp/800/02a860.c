// sig_ls_230_b3_4 @ ram:0002a860  (230 bytes)

/* Reads LS 230 byte 3, 4 with its validity bit; status 0 = good */

byte * sig_ls_230_b3_4(byte *param_1,undefined2 *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  
  bVar3 = DAT_ram_010d4c34 & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x28) == 0) && ((DAT_ram_010d4c1d & 0xc0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bdb >> 4;
  uVar4 = raw_ls_230_b3_4_get();
  *param_2 = uVar4;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a860  add -0x10,sp
ram:0002a862  st.w lp,0xc[sp]
ram:0002a866  st.w r27,0x8[sp]
ram:0002a86a  st.w r28,0x4[sp]
ram:0002a86e  st.w r29,0x0[sp]
ram:0002a872  mov r6,r28
ram:0002a874  mov r7,r27
ram:0002a876  mov 0x0,r29
ram:0002a878  mov 0x10d4c23,r16
ram:0002a87e  addi 0x11,r16,r17
ram:0002a882  ld.bu 0x0[r17],r14
ram:0002a886  andi 0x10,r14,r15
ram:0002a88a  cmp r0,r15
ram:0002a88c  be 0x0002a892
ram:0002a88e  mov 0x1,r10
ram:0002a890  br 0x0002a894
ram:0002a892  LAB_ram_0002a892: mov 0x0,r10
ram:0002a894  LAB_ram_0002a894: mov r29,r13
ram:0002a896  movea 0xfd,r0,r18
ram:0002a89a  and r18,r13
ram:0002a89c  andi 0x1,r10,r12
ram:0002a8a0  shl 0x1,r12
ram:0002a8a2  or r12,r13
ram:0002a8a4  mov r13,r29
ram:0002a8a6  zxb r29
ram:0002a8a8  mov 0x1,r12
ram:0002a8aa  movhi 0x10d,r0,r10
ram:0002a8ae  ld.bu 0x4c1c[r10],r10
ram:0002a8b2  andi 0x28,r10,r11
ram:0002a8b6  cmp r0,r11
ram:0002a8b8  bne 0x0002a8d2
ram:0002a8ba  mov 0x10d4c1c,r16
ram:0002a8c0  addi 0x1,r16,r17
ram:0002a8c4  ld.bu 0x0[r17],r14
ram:0002a8c8  andi 0xc0,r14,r15
ram:0002a8cc  cmp r0,r15
ram:0002a8ce  bne 0x0002a8d2
ram:0002a8d0  mov 0x0,r12
ram:0002a8d2  LAB_ram_0002a8d2: cmp r0,r12
ram:0002a8d4  setfe r10
ram:0002a8d8  mov r29,r13
ram:0002a8da  movea 0xdf,r0,r18
ram:0002a8de  and r18,r13
ram:0002a8e0  andi 0x1,r10,r12
ram:0002a8e4  shl 0x5,r12
ram:0002a8e6  or r12,r13
ram:0002a8e8  mov r13,r29
ram:0002a8ea  zxb r29
ram:0002a8ec  mov 0x10d4bca,r10
ram:0002a8f2  addi 0x11,r10,r11
ram:0002a8f6  ld.bu 0x0[r11],r16
ram:0002a8fa  mov r16,r17
ram:0002a8fc  shr 0x4,r17
ram:0002a8fe  mov r17,r15
ram:0002a900  zxb r15
ram:0002a902  andi 0x1,r15,r14
ram:0002a906  cmp r0,r14
ram:0002a908  setfe r10
ram:0002a90c  mov r29,r13
ram:0002a90e  movea 0xfe,r0,r18
ram:0002a912  and r18,r13
ram:0002a914  andi 0x1,r10,r12
ram:0002a918  or r12,r13
ram:0002a91a  mov r13,r29
ram:0002a91c  zxb r29
ram:0002a91e  jarl 0x0001a728,lp
ram:0002a922  mov r10,r11
ram:0002a924  st.h r11,0x0[r27]
ram:0002a928  st.b r29,0x0[r28]
ram:0002a92c  mov r28,r11
ram:0002a92e  mov r11,r10
ram:0002a930  ld.w 0xc[sp],lp
ram:0002a934  ld.w 0x0[sp],r29
ram:0002a938  ld.w 0x4[sp],r28
ram:0002a93c  ld.w 0x8[sp],r27
ram:0002a940  addi 0x10,sp,sp
ram:0002a944  jmp [lp]
*/

// sig_ls_305_b0_2 @ ram:00027376  (292 bytes)

/* Reads LS 305 byte 0, 2 with its validity bit; status 0 = good */

byte * sig_ls_305_b0_2(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = raw_ls_305_b0_2_get(param_2);
  if (iVar3 == 1) {
    raw_ls_305_b0_2_set(0,1);
  }
  bVar2 = DAT_ram_010d4c33 & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar4 = -1 < DAT_ram_010d4bda;
  raw_ls_305_b0_2_get(param_2);
  *param_1 = (iVar3 != 0) << 2 | (bVar2 != 0) << 1 | !bVar1 << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00027376  addi -0x14,sp,sp
ram:0002737a  st.w lp,0x10[sp]
ram:0002737e  st.w r26,0xc[sp]
ram:00027382  st.w r27,0x8[sp]
ram:00027386  st.w r28,0x4[sp]
ram:0002738a  st.w r29,0x0[sp]
ram:0002738e  mov r6,r27
ram:00027390  mov r7,r26
ram:00027392  mov 0x0,r29
ram:00027394  mov r26,r6
ram:00027396  jarl 0x0001a4f4,lp
ram:0002739a  mov r10,r28
ram:0002739c  mov r28,r17
ram:0002739e  cmp 0x1,r17
ram:000273a0  bne 0x000273ac
ram:000273a2  mov r28,r16
ram:000273a4  mov r16,r7
ram:000273a6  mov 0x0,r6
ram:000273a8  jarl 0x0001a5a4,lp
ram:000273ac  LAB_ram_000273ac: mov r28,r15
ram:000273ae  cmp r0,r15
ram:000273b0  be 0x000273b6
ram:000273b2  mov 0x1,r10
ram:000273b4  br 0x000273b8
ram:000273b6  LAB_ram_000273b6: mov 0x0,r10
ram:000273b8  LAB_ram_000273b8: mov r29,r14
ram:000273ba  movea 0xfb,r0,r18
ram:000273be  and r18,r14
ram:000273c0  andi 0x1,r10,r13
ram:000273c4  shl 0x2,r13
ram:000273c6  or r13,r14
ram:000273c8  mov r14,r29
ram:000273ca  zxb r29
ram:000273cc  mov 0x10d4c23,r11
ram:000273d2  addi 0x10,r11,r12
ram:000273d6  ld.bu 0x0[r12],r17
ram:000273da  andi 0x80,r17,r10
ram:000273de  cmp r0,r10
ram:000273e0  be 0x000273e6
ram:000273e2  mov 0x1,r10
ram:000273e4  br 0x000273e8
ram:000273e6  LAB_ram_000273e6: mov 0x0,r10
ram:000273e8  LAB_ram_000273e8: mov r29,r16
ram:000273ea  movea 0xfd,r0,r18
ram:000273ee  and r18,r16
ram:000273f0  andi 0x1,r10,r15
ram:000273f4  shl 0x1,r15
ram:000273f6  or r15,r16
ram:000273f8  mov r16,r29
ram:000273fa  zxb r29
ram:000273fc  mov 0x1,r15
ram:000273fe  movhi 0x10d,r0,r13
ram:00027402  ld.bu 0x4c1c[r13],r13
ram:00027406  andi 0x20,r13,r14
ram:0002740a  cmp r0,r14
ram:0002740c  bne 0x00027426
ram:0002740e  mov 0x10d4c1c,r11
ram:00027414  addi 0x1,r11,r12
ram:00027418  ld.bu 0x0[r12],r17
ram:0002741c  andi 0x20,r17,r10
ram:00027420  cmp r0,r10
ram:00027422  bne 0x00027426
ram:00027424  mov 0x0,r15
ram:00027426  LAB_ram_00027426: cmp r0,r15
ram:00027428  setfe r10
ram:0002742c  mov r29,r16
ram:0002742e  movea 0xdf,r0,r18
ram:00027432  and r18,r16
ram:00027434  andi 0x1,r10,r15
ram:00027438  shl 0x5,r15
ram:0002743a  or r15,r16
ram:0002743c  mov r16,r29
ram:0002743e  zxb r29
ram:00027440  mov 0x10d4bca,r13
ram:00027446  addi 0x10,r13,r14
ram:0002744a  ld.bu 0x0[r14],r11
ram:0002744e  mov r11,r12
ram:00027450  shr 0x7,r12
ram:00027452  mov r12,r10
ram:00027454  zxb r10
ram:00027456  andi 0x1,r10,r17
ram:0002745a  cmp r0,r17
ram:0002745c  setfe r10
ram:00027460  mov r29,r16
ram:00027462  movea 0xfe,r0,r18
ram:00027466  and r18,r16
ram:00027468  andi 0x1,r10,r15
ram:0002746c  or r15,r16
ram:0002746e  mov r16,r29
ram:00027470  zxb r29
ram:00027472  mov r26,r6
ram:00027474  jarl 0x0001a4f4,lp
ram:00027478  st.b r29,0x0[r27]
ram:0002747c  mov r27,r11
ram:0002747e  mov r11,r10
ram:00027480  ld.w 0x10[sp],lp
ram:00027484  ld.w 0x0[sp],r29
ram:00027488  ld.w 0x4[sp],r28
ram:0002748c  ld.w 0x8[sp],r27
ram:00027490  ld.w 0xc[sp],r26
ram:00027494  addi 0x14,sp,sp
ram:00027498  jmp [lp]
*/

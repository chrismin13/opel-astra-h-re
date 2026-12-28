// sig_ls_305_b0_2 @ ram:00027388  (292 bytes)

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
  bVar2 = DAT_ram_010d555b & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar4 = -1 < DAT_ram_010d5502;
  raw_ls_305_b0_2_get(param_2);
  *param_1 = (iVar3 != 0) << 2 | (bVar2 != 0) << 1 | !bVar1 << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00027388  addi -0x14,sp,sp
ram:0002738c  st.w lp,0x10[sp]
ram:00027390  st.w r26,0xc[sp]
ram:00027394  st.w r27,0x8[sp]
ram:00027398  st.w r28,0x4[sp]
ram:0002739c  st.w r29,0x0[sp]
ram:000273a0  mov r6,r27
ram:000273a2  mov r7,r26
ram:000273a4  mov 0x0,r29
ram:000273a6  mov r26,r6
ram:000273a8  jarl 0x0001a4f4,lp
ram:000273ac  mov r10,r28
ram:000273ae  mov r28,r17
ram:000273b0  cmp 0x1,r17
ram:000273b2  bne 0x000273be
ram:000273b4  mov r28,r16
ram:000273b6  mov r16,r7
ram:000273b8  mov 0x0,r6
ram:000273ba  jarl 0x0001a5a4,lp
ram:000273be  LAB_ram_000273be: mov r28,r15
ram:000273c0  cmp r0,r15
ram:000273c2  be 0x000273c8
ram:000273c4  mov 0x1,r10
ram:000273c6  br 0x000273ca
ram:000273c8  LAB_ram_000273c8: mov 0x0,r10
ram:000273ca  LAB_ram_000273ca: mov r29,r14
ram:000273cc  movea 0xfb,r0,r18
ram:000273d0  and r18,r14
ram:000273d2  andi 0x1,r10,r13
ram:000273d6  shl 0x2,r13
ram:000273d8  or r13,r14
ram:000273da  mov r14,r29
ram:000273dc  zxb r29
ram:000273de  mov 0x10d554b,r11
ram:000273e4  addi 0x10,r11,r12
ram:000273e8  ld.bu 0x0[r12],r17
ram:000273ec  andi 0x80,r17,r10
ram:000273f0  cmp r0,r10
ram:000273f2  be 0x000273f8
ram:000273f4  mov 0x1,r10
ram:000273f6  br 0x000273fa
ram:000273f8  LAB_ram_000273f8: mov 0x0,r10
ram:000273fa  LAB_ram_000273fa: mov r29,r16
ram:000273fc  movea 0xfd,r0,r18
ram:00027400  and r18,r16
ram:00027402  andi 0x1,r10,r15
ram:00027406  shl 0x1,r15
ram:00027408  or r15,r16
ram:0002740a  mov r16,r29
ram:0002740c  zxb r29
ram:0002740e  mov 0x1,r15
ram:00027410  movhi 0x10d,r0,r13
ram:00027414  ld.bu 0x5544[r13],r13
ram:00027418  andi 0x20,r13,r14
ram:0002741c  cmp r0,r14
ram:0002741e  bne 0x00027438
ram:00027420  mov 0x10d5544,r11
ram:00027426  addi 0x1,r11,r12
ram:0002742a  ld.bu 0x0[r12],r17
ram:0002742e  andi 0x20,r17,r10
ram:00027432  cmp r0,r10
ram:00027434  bne 0x00027438
ram:00027436  mov 0x0,r15
ram:00027438  LAB_ram_00027438: cmp r0,r15
ram:0002743a  setfe r10
ram:0002743e  mov r29,r16
ram:00027440  movea 0xdf,r0,r18
ram:00027444  and r18,r16
ram:00027446  andi 0x1,r10,r15
ram:0002744a  shl 0x5,r15
ram:0002744c  or r15,r16
ram:0002744e  mov r16,r29
ram:00027450  zxb r29
ram:00027452  mov 0x10d54f2,r13
ram:00027458  addi 0x10,r13,r14
ram:0002745c  ld.bu 0x0[r14],r11
ram:00027460  mov r11,r12
ram:00027462  shr 0x7,r12
ram:00027464  mov r12,r10
ram:00027466  zxb r10
ram:00027468  andi 0x1,r10,r17
ram:0002746c  cmp r0,r17
ram:0002746e  setfe r10
ram:00027472  mov r29,r16
ram:00027474  movea 0xfe,r0,r18
ram:00027478  and r18,r16
ram:0002747a  andi 0x1,r10,r15
ram:0002747e  or r15,r16
ram:00027480  mov r16,r29
ram:00027482  zxb r29
ram:00027484  mov r26,r6
ram:00027486  jarl 0x0001a4f4,lp
ram:0002748a  st.b r29,0x0[r27]
ram:0002748e  mov r27,r11
ram:00027490  mov r11,r10
ram:00027492  ld.w 0x10[sp],lp
ram:00027496  ld.w 0x0[sp],r29
ram:0002749a  ld.w 0x4[sp],r28
ram:0002749e  ld.w 0x8[sp],r27
ram:000274a2  ld.w 0xc[sp],r26
ram:000274a6  addi 0x14,sp,sp
ram:000274aa  jmp [lp]
*/

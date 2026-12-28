// sig_ls_470_b0 @ ram:000292f4  (262 bytes)

/* Reads LS 470 byte 0 with its validity bit; status 0 = good */

byte * sig_ls_470_b0(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = raw_ls_470_b0_get(param_2);
  if (iVar4 == 1) {
    raw_ls_470_b0_set(1,1);
  }
  bVar2 = DAT_ram_010d4c2e & 0x10;
  bVar3 = vn_rx_active & 0x24;
  bVar1 = DAT_ram_010d4bd5 >> 4;
  raw_ls_470_b0_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000292f4  addi -0x14,sp,sp
ram:000292f8  st.w lp,0x10[sp]
ram:000292fc  st.w r26,0xc[sp]
ram:00029300  st.w r27,0x8[sp]
ram:00029304  st.w r28,0x4[sp]
ram:00029308  st.w r29,0x0[sp]
ram:0002930c  mov r6,r27
ram:0002930e  mov r7,r26
ram:00029310  mov 0x0,r29
ram:00029312  mov r26,r6
ram:00029314  jarl 0x0001a108,lp
ram:00029318  mov r10,r28
ram:0002931a  mov r28,r17
ram:0002931c  cmp 0x1,r17
ram:0002931e  bne 0x0002932a
ram:00029320  mov r28,r16
ram:00029322  mov r16,r7
ram:00029324  mov 0x1,r6
ram:00029326  jarl 0x0001a15c,lp
ram:0002932a  LAB_ram_0002932a: mov r28,r15
ram:0002932c  cmp r0,r15
ram:0002932e  be 0x00029334
ram:00029330  mov 0x1,r10
ram:00029332  br 0x00029336
ram:00029334  LAB_ram_00029334: mov 0x0,r10
ram:00029336  LAB_ram_00029336: mov r29,r14
ram:00029338  movea 0xfb,r0,r18
ram:0002933c  and r18,r14
ram:0002933e  andi 0x1,r10,r13
ram:00029342  shl 0x2,r13
ram:00029344  or r13,r14
ram:00029346  mov r14,r29
ram:00029348  zxb r29
ram:0002934a  mov 0x10d4c23,r11
ram:00029350  addi 0xb,r11,r12
ram:00029354  ld.bu 0x0[r12],r17
ram:00029358  andi 0x10,r17,r10
ram:0002935c  cmp r0,r10
ram:0002935e  be 0x00029364
ram:00029360  mov 0x1,r10
ram:00029362  br 0x00029366
ram:00029364  LAB_ram_00029364: mov 0x0,r10
ram:00029366  LAB_ram_00029366: mov r29,r16
ram:00029368  movea 0xfd,r0,r18
ram:0002936c  and r18,r16
ram:0002936e  andi 0x1,r10,r15
ram:00029372  shl 0x1,r15
ram:00029374  or r15,r16
ram:00029376  mov r16,r29
ram:00029378  zxb r29
ram:0002937a  movhi 0x10d,r0,r13
ram:0002937e  ld.bu 0x4c1c[r13],r13
ram:00029382  andi 0x24,r13,r14
ram:00029386  cmp r0,r14
ram:00029388  setfe r10
ram:0002938c  mov r29,r12
ram:0002938e  movea 0xdf,r0,r18
ram:00029392  and r18,r12
ram:00029394  andi 0x1,r10,r11
ram:00029398  shl 0x5,r11
ram:0002939a  or r11,r12
ram:0002939c  mov r12,r29
ram:0002939e  zxb r29
ram:000293a0  mov 0x10d4bca,r17
ram:000293a6  addi 0xb,r17,r10
ram:000293aa  ld.bu 0x0[r10],r15
ram:000293ae  mov r15,r16
ram:000293b0  shr 0x4,r16
ram:000293b2  mov r16,r14
ram:000293b4  zxb r14
ram:000293b6  andi 0x1,r14,r13
ram:000293ba  cmp r0,r13
ram:000293bc  setfe r10
ram:000293c0  mov r29,r12
ram:000293c2  movea 0xfe,r0,r18
ram:000293c6  and r18,r12
ram:000293c8  andi 0x1,r10,r11
ram:000293cc  or r11,r12
ram:000293ce  mov r12,r29
ram:000293d0  zxb r29
ram:000293d2  mov r26,r6
ram:000293d4  jarl 0x0001a108,lp
ram:000293d8  st.b r29,0x0[r27]
ram:000293dc  mov r27,r11
ram:000293de  mov r11,r10
ram:000293e0  ld.w 0x10[sp],lp
ram:000293e4  ld.w 0x0[sp],r29
ram:000293e8  ld.w 0x4[sp],r28
ram:000293ec  ld.w 0x8[sp],r27
ram:000293f0  ld.w 0xc[sp],r26
ram:000293f4  addi 0x14,sp,sp
ram:000293f8  jmp [lp]
*/

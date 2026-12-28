// sig_ls_470_b0 @ ram:00029306  (262 bytes)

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
  bVar2 = DAT_ram_010d5556 & 0x10;
  bVar3 = vn_rx_active & 0x24;
  bVar1 = DAT_ram_010d54fd >> 4;
  raw_ls_470_b0_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029306  addi -0x14,sp,sp
ram:0002930a  st.w lp,0x10[sp]
ram:0002930e  st.w r26,0xc[sp]
ram:00029312  st.w r27,0x8[sp]
ram:00029316  st.w r28,0x4[sp]
ram:0002931a  st.w r29,0x0[sp]
ram:0002931e  mov r6,r27
ram:00029320  mov r7,r26
ram:00029322  mov 0x0,r29
ram:00029324  mov r26,r6
ram:00029326  jarl 0x0001a108,lp
ram:0002932a  mov r10,r28
ram:0002932c  mov r28,r17
ram:0002932e  cmp 0x1,r17
ram:00029330  bne 0x0002933c
ram:00029332  mov r28,r16
ram:00029334  mov r16,r7
ram:00029336  mov 0x1,r6
ram:00029338  jarl 0x0001a15c,lp
ram:0002933c  LAB_ram_0002933c: mov r28,r15
ram:0002933e  cmp r0,r15
ram:00029340  be 0x00029346
ram:00029342  mov 0x1,r10
ram:00029344  br 0x00029348
ram:00029346  LAB_ram_00029346: mov 0x0,r10
ram:00029348  LAB_ram_00029348: mov r29,r14
ram:0002934a  movea 0xfb,r0,r18
ram:0002934e  and r18,r14
ram:00029350  andi 0x1,r10,r13
ram:00029354  shl 0x2,r13
ram:00029356  or r13,r14
ram:00029358  mov r14,r29
ram:0002935a  zxb r29
ram:0002935c  mov 0x10d554b,r11
ram:00029362  addi 0xb,r11,r12
ram:00029366  ld.bu 0x0[r12],r17
ram:0002936a  andi 0x10,r17,r10
ram:0002936e  cmp r0,r10
ram:00029370  be 0x00029376
ram:00029372  mov 0x1,r10
ram:00029374  br 0x00029378
ram:00029376  LAB_ram_00029376: mov 0x0,r10
ram:00029378  LAB_ram_00029378: mov r29,r16
ram:0002937a  movea 0xfd,r0,r18
ram:0002937e  and r18,r16
ram:00029380  andi 0x1,r10,r15
ram:00029384  shl 0x1,r15
ram:00029386  or r15,r16
ram:00029388  mov r16,r29
ram:0002938a  zxb r29
ram:0002938c  movhi 0x10d,r0,r13
ram:00029390  ld.bu 0x5544[r13],r13
ram:00029394  andi 0x24,r13,r14
ram:00029398  cmp r0,r14
ram:0002939a  setfe r10
ram:0002939e  mov r29,r12
ram:000293a0  movea 0xdf,r0,r18
ram:000293a4  and r18,r12
ram:000293a6  andi 0x1,r10,r11
ram:000293aa  shl 0x5,r11
ram:000293ac  or r11,r12
ram:000293ae  mov r12,r29
ram:000293b0  zxb r29
ram:000293b2  mov 0x10d54f2,r17
ram:000293b8  addi 0xb,r17,r10
ram:000293bc  ld.bu 0x0[r10],r15
ram:000293c0  mov r15,r16
ram:000293c2  shr 0x4,r16
ram:000293c4  mov r16,r14
ram:000293c6  zxb r14
ram:000293c8  andi 0x1,r14,r13
ram:000293cc  cmp r0,r13
ram:000293ce  setfe r10
ram:000293d2  mov r29,r12
ram:000293d4  movea 0xfe,r0,r18
ram:000293d8  and r18,r12
ram:000293da  andi 0x1,r10,r11
ram:000293de  or r11,r12
ram:000293e0  mov r12,r29
ram:000293e2  zxb r29
ram:000293e4  mov r26,r6
ram:000293e6  jarl 0x0001a108,lp
ram:000293ea  st.b r29,0x0[r27]
ram:000293ee  mov r27,r11
ram:000293f0  mov r11,r10
ram:000293f2  ld.w 0x10[sp],lp
ram:000293f6  ld.w 0x0[sp],r29
ram:000293fa  ld.w 0x4[sp],r28
ram:000293fe  ld.w 0x8[sp],r27
ram:00029402  ld.w 0xc[sp],r26
ram:00029406  addi 0x14,sp,sp
ram:0002940a  jmp [lp]
*/

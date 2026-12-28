// FUN_ram_000544b6 @ ram:000544b6  (186 bytes)

undefined4 FUN_ram_000544b6(ushort *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  param_2 = param_2 & 0xffff;
  if ((param_2 < uVar1) && (uVar1 <= (param_3 & 0xffff) + param_2)) {
    if (param_2 < uVar1) {
      FUN_ram_0002ed1a(0xb,8);
      log_printf("List cache alloc lower: nrItems=%d, lowerBound=%d\r\n",*param_1 - param_2);
      FUN_ram_00054398(param_1,*param_1 - param_2 & 0xff,0);
    }
  }
  else if ((param_1[1] < param_2) || (param_2 < uVar1)) {
    return 0;
  }
  param_2 = param_2 + (param_3 & 0xffff);
  if (param_1[1] < param_2) {
    FUN_ram_0002ed1a(0xb,8);
    log_printf("List cache alloc upper: nrItems=%d, upperBound=%d\r\n",param_2 - param_1[1]);
    FUN_ram_00054398(param_1,param_2 - param_1[1] & 0xff,1);
  }
  return 1;
}


/* ---- disassembly ----
ram:000544b6  add -0x10,sp
ram:000544b8  st.w lp,0xc[sp]
ram:000544bc  st.w r27,0x8[sp]
ram:000544c0  mov r8,r27
ram:000544c2  st.w r29,0x0[sp]
ram:000544c6  st.w r28,0x4[sp]
ram:000544ca  mov r6,r28
ram:000544cc  ld.hu 0x0[r28],r13
ram:000544d0  zxh r27
ram:000544d2  mov r7,r29
ram:000544d4  zxh r29
ram:000544d6  cmp r13,r29
ram:000544d8  bnc 0x000544e2
ram:000544da  mov r27,r14
ram:000544dc  add r29,r14
ram:000544de  cmp r13,r14
ram:000544e0  bge 0x000544f0
ram:000544e2  LAB_ram_000544e2: ld.hu 0x2[r28],r10
ram:000544e6  cmp r10,r29
ram:000544e8  bh 0x00054558
ram:000544ea  cmp r13,r29
ram:000544ec  bc 0x00054558
ram:000544ee  br 0x0005451e
ram:000544f0  LAB_ram_000544f0: cmp r13,r29
ram:000544f2  bnc 0x0005451e
ram:000544f4  mov 0xb,r6
ram:000544f6  mov 0x8,r7
ram:000544f8  jarl 0x0002ed1a,lp
ram:000544fc  ld.hu 0x0[r28],r8
ram:00054500  mov 0xce4ac,r6
ram:00054506  mov r8,r7
ram:00054508  sub r29,r7
ram:0005450a  jarl 0x0002ed62,lp
ram:0005450e  ld.hu 0x0[r28],r7
ram:00054512  mov r28,r6
ram:00054514  mov 0x0,r8
ram:00054516  sub r29,r7
ram:00054518  zxb r7
ram:0005451a  jarl 0x00054398,lp
ram:0005451e  LAB_ram_0005451e: ld.hu 0x2[r28],r12
ram:00054522  add r27,r29
ram:00054524  cmp r12,r29
ram:00054526  ble 0x00054554
ram:00054528  mov 0xb,r6
ram:0005452a  mov 0x8,r7
ram:0005452c  jarl 0x0002ed1a,lp
ram:00054530  ld.hu 0x2[r28],r8
ram:00054534  mov r29,r7
ram:00054536  mov 0xce4e0,r6
ram:0005453c  sub r8,r7
ram:0005453e  jarl 0x0002ed62,lp
ram:00054542  ld.hu 0x2[r28],r10
ram:00054546  mov r28,r6
ram:00054548  mov 0x1,r8
ram:0005454a  sub r10,r29
ram:0005454c  mov r29,r7
ram:0005454e  zxb r7
ram:00054550  jarl 0x00054398,lp
ram:00054554  LAB_ram_00054554: mov 0x1,r10
ram:00054556  br 0x0005455a
ram:00054558  LAB_ram_00054558: mov 0x0,r10
ram:0005455a  LAB_ram_0005455a: ld.w 0x8[sp],r27
ram:0005455e  ld.w 0x4[sp],r28
ram:00054562  ld.w 0x0[sp],r29
ram:00054566  ld.w 0xc[sp],lp
ram:0005456a  addi 0x10,sp,sp
ram:0005456e  jmp [lp]
*/

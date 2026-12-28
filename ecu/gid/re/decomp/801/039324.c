// FUN_ram_00039324 @ ram:00039324  (210 bytes)

void FUN_ram_00039324(int param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  
  *(undefined2 *)(param_1 + 0x16) = param_3;
  FUN_ram_000396b4(param_1,*(ushort *)(param_1 + 0x16) / 0x33 + 1 & 0xff);
  if (*(short *)(param_1 + 0x14) != 0) {
    for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x16); uVar1 = uVar1 + 1 & 0xffff) {
      *(ushort *)((uVar1 % 0x33) * 2 + *(int *)((uVar1 / 0x33) * 4 + param_1)) =
           (ushort)*(byte *)(uVar1 + param_2);
    }
    *(undefined2 *)
     (((uint)*(ushort *)(param_1 + 0x16) % 0x33) * 2 +
     *(int *)((*(ushort *)(param_1 + 0x16) / 0x33) * 4 + param_1)) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00039324  add -0xc,sp
ram:00039326  st.w lp,0x8[sp]
ram:0003932a  st.w r28,0x4[sp]
ram:0003932e  st.w r29,0x0[sp]
ram:00039332  mov r6,r29
ram:00039334  mov r7,r28
ram:00039336  zxh r8
ram:00039338  st.h r8,0x16[r29]
ram:0003933c  mov r29,r6
ram:0003933e  movea 0x33,r0,r16
ram:00039342  ld.hu 0x16[r29],r14
ram:00039346  mov r14,r15
ram:00039348  divh r16,r15
ram:0003934a  mov r15,r17
ram:0003934c  addi 0x1,r17,r13
ram:00039350  mov r13,r12
ram:00039352  zxb r12
ram:00039354  mov r12,r11
ram:00039356  mov r11,r7
ram:00039358  jarl 0x000396b4,lp
ram:0003935c  ld.hu 0x14[r29],r10
ram:00039360  cmp r0,r10
ram:00039362  be 0x000393e6
ram:00039364  mov 0x0,r9
ram:00039366  br 0x000393a6
ram:00039368  LAB_ram_00039368: movea 0x33,r0,r16
ram:0003936c  mov r9,r15
ram:0003936e  divh r16,r15
ram:00039370  mov r15,r17
ram:00039372  mov r17,r13
ram:00039374  shl 0x2,r13
ram:00039376  mov r13,r14
ram:00039378  mov r14,r12
ram:0003937a  add r29,r12
ram:0003937c  ld.w 0x0[r12],r10
ram:00039380  mov r10,r12
ram:00039382  movea 0x33,r0,r10
ram:00039386  mov r9,r17
ram:00039388  divh r10,r17,r11
ram:0003938c  mov r11,r15
ram:0003938e  shl 0x1,r15
ram:00039390  mov r15,r16
ram:00039392  mov r16,r14
ram:00039394  add r12,r14
ram:00039396  mov r9,r13
ram:00039398  add r28,r13
ram:0003939a  ld.bu 0x0[r13],r12
ram:0003939e  st.h r12,0x0[r14]
ram:000393a2  add 0x1,r9
ram:000393a4  zxh r9
ram:000393a6  LAB_ram_000393a6: mov r9,r11
ram:000393a8  ld.hu 0x16[r29],r10
ram:000393ac  cmp r10,r11
ram:000393ae  bc 0x00039368
ram:000393b0  ld.hu 0x16[r29],r11
ram:000393b4  movea 0x33,r0,r16
ram:000393b8  mov r11,r15
ram:000393ba  divh r16,r15
ram:000393bc  mov r15,r17
ram:000393be  mov r17,r13
ram:000393c0  shl 0x2,r13
ram:000393c2  mov r13,r14
ram:000393c4  mov r14,r12
ram:000393c6  add r29,r12
ram:000393c8  ld.w 0x0[r12],r10
ram:000393cc  mov r10,r12
ram:000393ce  movea 0x33,r0,r10
ram:000393d2  mov r11,r17
ram:000393d4  divh r10,r17,r11
ram:000393d8  mov r11,r15
ram:000393da  shl 0x1,r15
ram:000393dc  mov r15,r16
ram:000393de  mov r16,r14
ram:000393e0  add r12,r14
ram:000393e2  st.h r0,0x0[r14]
ram:000393e6  LAB_ram_000393e6: ld.w 0x8[sp],lp
ram:000393ea  ld.w 0x0[sp],r29
ram:000393ee  ld.w 0x4[sp],r28
ram:000393f2  add 0xc,sp
ram:000393f4  jmp [lp]
*/

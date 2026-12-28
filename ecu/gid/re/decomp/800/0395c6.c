// FUN_ram_000395c6 @ ram:000395c6  (210 bytes)

void FUN_ram_000395c6(int param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  
  *(undefined2 *)(param_1 + 0x16) = param_3;
  FUN_ram_00039956(param_1,*(ushort *)(param_1 + 0x16) / 0x33 + 1 & 0xff);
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
ram:000395c6  add -0xc,sp
ram:000395c8  st.w lp,0x8[sp]
ram:000395cc  st.w r28,0x4[sp]
ram:000395d0  st.w r29,0x0[sp]
ram:000395d4  mov r6,r29
ram:000395d6  mov r7,r28
ram:000395d8  zxh r8
ram:000395da  st.h r8,0x16[r29]
ram:000395de  mov r29,r6
ram:000395e0  movea 0x33,r0,r16
ram:000395e4  ld.hu 0x16[r29],r14
ram:000395e8  mov r14,r15
ram:000395ea  divh r16,r15
ram:000395ec  mov r15,r17
ram:000395ee  addi 0x1,r17,r13
ram:000395f2  mov r13,r12
ram:000395f4  zxb r12
ram:000395f6  mov r12,r11
ram:000395f8  mov r11,r7
ram:000395fa  jarl 0x00039956,lp
ram:000395fe  ld.hu 0x14[r29],r10
ram:00039602  cmp r0,r10
ram:00039604  be 0x00039688
ram:00039606  mov 0x0,r9
ram:00039608  br 0x00039648
ram:0003960a  LAB_ram_0003960a: movea 0x33,r0,r16
ram:0003960e  mov r9,r15
ram:00039610  divh r16,r15
ram:00039612  mov r15,r17
ram:00039614  mov r17,r13
ram:00039616  shl 0x2,r13
ram:00039618  mov r13,r14
ram:0003961a  mov r14,r12
ram:0003961c  add r29,r12
ram:0003961e  ld.w 0x0[r12],r10
ram:00039622  mov r10,r12
ram:00039624  movea 0x33,r0,r10
ram:00039628  mov r9,r17
ram:0003962a  divh r10,r17,r11
ram:0003962e  mov r11,r15
ram:00039630  shl 0x1,r15
ram:00039632  mov r15,r16
ram:00039634  mov r16,r14
ram:00039636  add r12,r14
ram:00039638  mov r9,r13
ram:0003963a  add r28,r13
ram:0003963c  ld.bu 0x0[r13],r12
ram:00039640  st.h r12,0x0[r14]
ram:00039644  add 0x1,r9
ram:00039646  zxh r9
ram:00039648  LAB_ram_00039648: mov r9,r11
ram:0003964a  ld.hu 0x16[r29],r10
ram:0003964e  cmp r10,r11
ram:00039650  bc 0x0003960a
ram:00039652  ld.hu 0x16[r29],r11
ram:00039656  movea 0x33,r0,r16
ram:0003965a  mov r11,r15
ram:0003965c  divh r16,r15
ram:0003965e  mov r15,r17
ram:00039660  mov r17,r13
ram:00039662  shl 0x2,r13
ram:00039664  mov r13,r14
ram:00039666  mov r14,r12
ram:00039668  add r29,r12
ram:0003966a  ld.w 0x0[r12],r10
ram:0003966e  mov r10,r12
ram:00039670  movea 0x33,r0,r10
ram:00039674  mov r11,r17
ram:00039676  divh r10,r17,r11
ram:0003967a  mov r11,r15
ram:0003967c  shl 0x1,r15
ram:0003967e  mov r15,r16
ram:00039680  mov r16,r14
ram:00039682  add r12,r14
ram:00039684  st.h r0,0x0[r14]
ram:00039688  LAB_ram_00039688: ld.w 0x8[sp],lp
ram:0003968c  ld.w 0x0[sp],r29
ram:00039690  ld.w 0x4[sp],r28
ram:00039694  add 0xc,sp
ram:00039696  jmp [lp]
*/

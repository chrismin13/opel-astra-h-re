// FUN_ram_000393f6 @ ram:000393f6  (354 bytes)

void FUN_ram_000393f6(int param_1,int param_2,ushort param_3,char param_4)

{
  uint uVar1;
  
  *(ushort *)(param_1 + 0x16) = param_3;
  FUN_ram_000396b4(param_1,param_3 / 0x33 + 1 & 0xff);
  if (*(short *)(param_1 + 0x14) != 0) {
    if (param_4 == '\0') {
      for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x16); uVar1 = uVar1 + 1 & 0xffff) {
        *(ushort *)((uVar1 % 0x33) * 2 + *(int *)((uVar1 / 0x33) * 4 + param_1)) =
             (*(ushort *)(uVar1 * 2 + param_2) >> 8) + *(short *)(uVar1 * 2 + param_2) * 0x100;
      }
    }
    else {
      for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x16); uVar1 = uVar1 + 1 & 0xffff) {
        *(undefined2 *)((uVar1 % 0x33) * 2 + *(int *)((uVar1 / 0x33) * 4 + param_1)) =
             *(undefined2 *)(uVar1 * 2 + param_2);
      }
    }
    *(undefined2 *)
     (((uint)*(ushort *)(param_1 + 0x16) % 0x33) * 2 +
     *(int *)((*(ushort *)(param_1 + 0x16) / 0x33) * 4 + param_1)) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000393f6  add -0x10,sp
ram:000393f8  st.w lp,0xc[sp]
ram:000393fc  st.w r27,0x8[sp]
ram:00039400  st.w r28,0x4[sp]
ram:00039404  st.w r29,0x0[sp]
ram:00039408  mov r6,r29
ram:0003940a  mov r7,r28
ram:0003940c  zxh r8
ram:0003940e  mov r9,r27
ram:00039410  zxb r27
ram:00039412  st.h r8,0x16[r29]
ram:00039416  mov r29,r6
ram:00039418  movea 0x33,r0,r16
ram:0003941c  mov r8,r15
ram:0003941e  divh r16,r15
ram:00039420  mov r15,r17
ram:00039422  addi 0x1,r17,r14
ram:00039426  mov r14,r13
ram:00039428  zxb r13
ram:0003942a  mov r13,r12
ram:0003942c  mov r12,r7
ram:0003942e  jarl 0x000396b4,lp
ram:00039432  ld.hu 0x14[r29],r11
ram:00039436  cmp r0,r11
ram:00039438  bne 0x0003943e
ram:0003943a  jr 0x00039542
ram:0003943e  LAB_ram_0003943e: mov r27,r10
ram:00039440  cmp r0,r10
ram:00039442  be 0x00039498
ram:00039444  mov 0x0,r9
ram:00039446  br 0x0003948c
ram:00039448  LAB_ram_00039448: movea 0x33,r0,r16
ram:0003944c  mov r9,r15
ram:0003944e  divh r16,r15
ram:00039450  mov r15,r17
ram:00039452  mov r17,r13
ram:00039454  shl 0x2,r13
ram:00039456  mov r13,r14
ram:00039458  mov r14,r12
ram:0003945a  add r29,r12
ram:0003945c  ld.w 0x0[r12],r10
ram:00039460  mov r10,r12
ram:00039462  movea 0x33,r0,r10
ram:00039466  mov r9,r17
ram:00039468  divh r10,r17,r11
ram:0003946c  mov r11,r15
ram:0003946e  shl 0x1,r15
ram:00039470  mov r15,r16
ram:00039472  mov r16,r14
ram:00039474  add r12,r14
ram:00039476  mov r9,r12
ram:00039478  shl 0x1,r12
ram:0003947a  mov r12,r13
ram:0003947c  mov r13,r11
ram:0003947e  add r28,r11
ram:00039480  ld.hu 0x0[r11],r10
ram:00039484  st.h r10,0x0[r14]
ram:00039488  add 0x1,r9
ram:0003948a  zxh r9
ram:0003948c  LAB_ram_0003948c: mov r9,r17
ram:0003948e  ld.hu 0x16[r29],r16
ram:00039492  cmp r16,r17
ram:00039494  bc 0x00039448
ram:00039496  br 0x0003950e
ram:00039498  LAB_ram_00039498: mov 0x0,r9
ram:0003949a  br 0x00039504
ram:0003949c  LAB_ram_0003949c: movea 0x33,r0,r14
ram:000394a0  mov r9,r13
ram:000394a2  divh r14,r13
ram:000394a4  mov r13,r15
ram:000394a6  mov r15,r11
ram:000394a8  shl 0x2,r11
ram:000394aa  mov r11,r12
ram:000394ac  mov r12,r10
ram:000394ae  add r29,r10
ram:000394b0  ld.w 0x0[r10],r10
ram:000394b4  movea 0x33,r0,r16
ram:000394b8  mov r9,r15
ram:000394ba  divh r16,r15,r17
ram:000394be  mov r17,r13
ram:000394c0  shl 0x1,r13
ram:000394c2  mov r13,r14
ram:000394c4  mov r14,r12
ram:000394c6  add r10,r12
ram:000394c8  mov r9,r10
ram:000394ca  shl 0x1,r10
ram:000394cc  mov r10,r11
ram:000394ce  mov r11,r17
ram:000394d0  add r28,r17
ram:000394d2  ld.hu 0x0[r17],r16
ram:000394d6  mov r16,r15
ram:000394d8  shl 0x8,r15
ram:000394da  andi 0xff00,r15,r14
ram:000394de  mov r9,r11
ram:000394e0  shl 0x1,r11
ram:000394e2  mov r11,r13
ram:000394e4  mov r13,r10
ram:000394e6  add r28,r10
ram:000394e8  ld.hu 0x0[r10],r17
ram:000394ec  mov r17,r16
ram:000394ee  sar 0x8,r16
ram:000394f0  andi 0xff,r16,r15
ram:000394f4  mov r15,r13
ram:000394f6  add r14,r13
ram:000394f8  mov r13,r11
ram:000394fa  zxh r11
ram:000394fc  st.h r11,0x0[r12]
ram:00039500  add 0x1,r9
ram:00039502  zxh r9
ram:00039504  LAB_ram_00039504: mov r9,r10
ram:00039506  ld.hu 0x16[r29],r17
ram:0003950a  cmp r17,r10
ram:0003950c  bc 0x0003949c
ram:0003950e  LAB_ram_0003950e: ld.hu 0x16[r29],r10
ram:00039512  movea 0x33,r0,r15
ram:00039516  mov r10,r14
ram:00039518  divh r15,r14
ram:0003951a  mov r14,r16
ram:0003951c  mov r16,r12
ram:0003951e  shl 0x2,r12
ram:00039520  mov r12,r13
ram:00039522  mov r13,r11
ram:00039524  add r29,r11
ram:00039526  ld.w 0x0[r11],r11
ram:0003952a  movea 0x33,r0,r17
ram:0003952e  mov r10,r16
ram:00039530  divh r17,r16,r10
ram:00039534  mov r10,r14
ram:00039536  shl 0x1,r14
ram:00039538  mov r14,r15
ram:0003953a  mov r15,r13
ram:0003953c  add r11,r13
ram:0003953e  st.h r0,0x0[r13]
ram:00039542  LAB_ram_00039542: ld.w 0xc[sp],lp
ram:00039546  ld.w 0x0[sp],r29
ram:0003954a  ld.w 0x4[sp],r28
ram:0003954e  ld.w 0x8[sp],r27
ram:00039552  addi 0x10,sp,sp
ram:00039556  jmp [lp]
*/

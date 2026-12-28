// FUN_ram_000a9104 @ ram:000a9104  (200 bytes)

undefined4 FUN_ram_000a9104(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_1 = param_1 & 0xffff;
  uVar4 = 0;
  if (((param_3 & 0xffff) + param_1 < 0xea) &&
     (iVar3 = FUN_ram_000a859a(), uVar2 = param_1, iVar3 == 0)) {
    for (; uVar2 < (param_3 & 0xffff) + param_1; uVar2 = uVar2 + 1 & 0xffff) {
      bVar1 = (&DAT_ram_03ffa064)[uVar2];
      (&DAT_ram_03ffa064)[uVar2] = *(undefined1 *)((uVar2 - param_1) + param_2);
      DAT_ram_03ffa060 = (uint)(byte)(&DAT_ram_03ffa064)[uVar2] + (DAT_ram_03ffa060 - (uint)bVar1);
    }
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000a9104  addi -0x14,sp,sp
ram:000a9108  st.w lp,0x10[sp]
ram:000a910c  st.w r26,0xc[sp]
ram:000a9110  st.w r27,0x8[sp]
ram:000a9114  st.w r28,0x4[sp]
ram:000a9118  st.w r29,0x0[sp]
ram:000a911c  mov r6,r29
ram:000a911e  zxh r29
ram:000a9120  mov r7,r26
ram:000a9122  mov r8,r28
ram:000a9124  zxh r28
ram:000a9126  mov 0x0,r27
ram:000a9128  mov r29,r17
ram:000a912a  mov r28,r16
ram:000a912c  mov r16,r15
ram:000a912e  add r17,r15
ram:000a9130  addi -0xe9,r15,r0
ram:000a9134  bgt 0x000a91aa
ram:000a9136  jarl 0x000a859a,lp
ram:000a913a  mov r10,r11
ram:000a913c  cmp r0,r11
ram:000a913e  bne 0x000a91aa
ram:000a9140  mov r29,r9
ram:000a9142  br 0x000a919a
ram:000a9144  LAB_ram_000a9144: mov 0x3ffa064,r13
ram:000a914a  mov r9,r14
ram:000a914c  add r13,r14
ram:000a914e  ld.bu 0x0[r14],r13
ram:000a9152  mov 0x3ffa064,r11
ram:000a9158  mov r9,r12
ram:000a915a  add r11,r12
ram:000a915c  mov r9,r10
ram:000a915e  mov r29,r17
ram:000a9160  mov r10,r16
ram:000a9162  sub r17,r16
ram:000a9164  mov r16,r15
ram:000a9166  add r26,r15
ram:000a9168  ld.bu 0x0[r15],r14
ram:000a916c  st.b r14,0x0[r12]
ram:000a9170  movhi 0x400,r0,r11
ram:000a9174  ld.w -0x5fa0[r11],r11
ram:000a9178  mov r11,r12
ram:000a917a  sub r13,r12
ram:000a917c  mov 0x3ffa064,r17
ram:000a9182  mov r9,r10
ram:000a9184  add r17,r10
ram:000a9186  ld.bu 0x0[r10],r16
ram:000a918a  mov r16,r15
ram:000a918c  add r12,r15
ram:000a918e  movhi 0x400,r0,r1
ram:000a9192  st.w r15,-0x5fa0[r1]
ram:000a9196  add 0x1,r9
ram:000a9198  zxh r9
ram:000a919a  LAB_ram_000a919a: mov r9,r14
ram:000a919c  mov r29,r13
ram:000a919e  mov r28,r12
ram:000a91a0  mov r12,r11
ram:000a91a2  add r13,r11
ram:000a91a4  cmp r11,r14
ram:000a91a6  blt 0x000a9144
ram:000a91a8  mov 0x1,r27
ram:000a91aa  LAB_ram_000a91aa: mov r27,r10
ram:000a91ac  mov r10,r11
ram:000a91ae  zxb r11
ram:000a91b0  mov r11,r10
ram:000a91b2  ld.w 0x10[sp],lp
ram:000a91b6  ld.w 0x0[sp],r29
ram:000a91ba  ld.w 0x4[sp],r28
ram:000a91be  ld.w 0x8[sp],r27
ram:000a91c2  ld.w 0xc[sp],r26
ram:000a91c6  addi 0x14,sp,sp
ram:000a91ca  jmp [lp]
*/

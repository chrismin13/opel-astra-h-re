// Wod_NextIsMatchingPage @ ram:00064e0a  (130 bytes)

/* a new menu is only taken when its first page follows in the same transfer */

undefined4 Wod_NextIsMatchingPage(undefined4 param_1,char *param_2,uint param_3,char param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((3 < (param_3 & 0xffff)) &&
       (bVar1 = param_2[3], CONCAT11(param_2[1],param_2[2]) + 3 <= (param_3 & 0xffff))) &&
      (*param_2 == '\x12')) &&
     ((uVar2 = CPriorityHandling_GetMainOwner(&DAT_ram_01088ccc), bVar1 == uVar2 &&
      (param_4 == param_2[4])))) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00064e0a  addi -0x14,sp,sp
ram:00064e0e  st.w lp,0x10[sp]
ram:00064e12  st.w r26,0xc[sp]
ram:00064e16  st.w r27,0x8[sp]
ram:00064e1a  st.w r28,0x4[sp]
ram:00064e1e  st.w r29,0x0[sp]
ram:00064e22  mov r7,r29
ram:00064e24  zxh r8
ram:00064e26  mov r9,r28
ram:00064e28  zxb r28
ram:00064e2a  mov 0x0,r27
ram:00064e2c  cmp 0x4,r8
ram:00064e2e  bc 0x00064e6e
ram:00064e30  ld.bu 0x1[r29],r16
ram:00064e34  ld.bu 0x2[r29],r14
ram:00064e38  shl 0x8,r16
ram:00064e3a  ld.bu 0x3[r29],r12
ram:00064e3e  or r16,r14
ram:00064e40  zxh r14
ram:00064e42  addi 0x3,r14,r11
ram:00064e46  cmp r8,r11
ram:00064e48  bgt 0x00064e6e
ram:00064e4a  ld.bu 0x0[r29],r17
ram:00064e4e  addi -0x12,r17,r0
ram:00064e52  bne 0x00064e6e
ram:00064e54  mov r12,r26
ram:00064e56  mov 0x1088ccc,r6
ram:00064e5c  jarl 0x0003cff2,lp
ram:00064e60  cmp r10,r26
ram:00064e62  bne 0x00064e6e
ram:00064e64  ld.bu 0x4[r29],r15
ram:00064e68  cmp r15,r28
ram:00064e6a  bne 0x00064e6e
ram:00064e6c  mov 0x1,r27
ram:00064e6e  LAB_ram_00064e6e: mov r27,r10
ram:00064e70  ld.w 0x4[sp],r28
ram:00064e74  ld.w 0x10[sp],lp
ram:00064e78  ld.w 0x0[sp],r29
ram:00064e7c  ld.w 0x8[sp],r27
ram:00064e80  ld.w 0xc[sp],r26
ram:00064e84  zxb r10
ram:00064e86  addi 0x14,sp,sp
ram:00064e8a  jmp [lp]
*/

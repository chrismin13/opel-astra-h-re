// Wod_NextIsMatchingPage @ ram:00064ce8  (130 bytes)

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
ram:00064ce8  addi -0x14,sp,sp
ram:00064cec  st.w lp,0x10[sp]
ram:00064cf0  st.w r26,0xc[sp]
ram:00064cf4  st.w r27,0x8[sp]
ram:00064cf8  st.w r28,0x4[sp]
ram:00064cfc  st.w r29,0x0[sp]
ram:00064d00  mov r7,r29
ram:00064d02  zxh r8
ram:00064d04  mov r9,r28
ram:00064d06  zxb r28
ram:00064d08  mov 0x0,r27
ram:00064d0a  cmp 0x4,r8
ram:00064d0c  bc 0x00064d4c
ram:00064d0e  ld.bu 0x1[r29],r16
ram:00064d12  ld.bu 0x2[r29],r14
ram:00064d16  shl 0x8,r16
ram:00064d18  ld.bu 0x3[r29],r12
ram:00064d1c  or r16,r14
ram:00064d1e  zxh r14
ram:00064d20  addi 0x3,r14,r11
ram:00064d24  cmp r8,r11
ram:00064d26  bgt 0x00064d4c
ram:00064d28  ld.bu 0x0[r29],r17
ram:00064d2c  addi -0x12,r17,r0
ram:00064d30  bne 0x00064d4c
ram:00064d32  mov r12,r26
ram:00064d34  mov 0x1088ccc,r6
ram:00064d3a  jarl 0x0003cfd4,lp
ram:00064d3e  cmp r10,r26
ram:00064d40  bne 0x00064d4c
ram:00064d42  ld.bu 0x4[r29],r15
ram:00064d46  cmp r15,r28
ram:00064d48  bne 0x00064d4c
ram:00064d4a  mov 0x1,r27
ram:00064d4c  LAB_ram_00064d4c: mov r27,r10
ram:00064d4e  ld.w 0x4[sp],r28
ram:00064d52  ld.w 0x10[sp],lp
ram:00064d56  ld.w 0x0[sp],r29
ram:00064d5a  ld.w 0x8[sp],r27
ram:00064d5e  ld.w 0xc[sp],r26
ram:00064d62  zxb r10
ram:00064d64  addi 0x14,sp,sp
ram:00064d68  jmp [lp]
*/

// FUN_ram_0001e826 @ ram:0001e826  (108 bytes)

void FUN_ram_0001e826(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_ram_0001e7d4();
  if ((int)((param_2 & 0xffff) + (param_1 & 0xffff)) <= iVar1) {
    FUN_ram_000abd0e(&DAT_ram_01045a3a + (param_1 & 0xffff),param_3,param_2 & 0xffff);
  }
  DAT_ram_0100000d = 1;
  return;
}


/* ---- disassembly ----
ram:0001e826  addi -0x14,sp,sp
ram:0001e82a  st.w lp,0x10[sp]
ram:0001e82e  st.w r26,0xc[sp]
ram:0001e832  st.w r27,0x8[sp]
ram:0001e836  st.w r28,0x4[sp]
ram:0001e83a  st.w r29,0x0[sp]
ram:0001e83e  mov r6,r29
ram:0001e840  zxh r29
ram:0001e842  mov r7,r28
ram:0001e844  zxh r28
ram:0001e846  mov r8,r26
ram:0001e848  mov r29,r10
ram:0001e84a  mov r28,r11
ram:0001e84c  mov r11,r27
ram:0001e84e  add r10,r27
ram:0001e850  jarl 0x0001e7d4,lp
ram:0001e854  cmp r10,r27
ram:0001e856  bgt 0x0001e86e
ram:0001e858  mov 0x1045a3a,r16
ram:0001e85e  mov r29,r17
ram:0001e860  add r16,r17
ram:0001e862  mov r17,r6
ram:0001e864  mov r26,r7
ram:0001e866  mov r28,r15
ram:0001e868  mov r15,r8
ram:0001e86a  jarl 0x000abd0e,lp
ram:0001e86e  LAB_ram_0001e86e: mov 0x1,r14
ram:0001e870  movhi 0x100,r0,r1
ram:0001e874  st.b r14,0xd[r1]
ram:0001e878  ld.w 0x10[sp],lp
ram:0001e87c  ld.w 0x0[sp],r29
ram:0001e880  ld.w 0x4[sp],r28
ram:0001e884  ld.w 0x8[sp],r27
ram:0001e888  ld.w 0xc[sp],r26
ram:0001e88c  addi 0x14,sp,sp
ram:0001e890  jmp [lp]
*/

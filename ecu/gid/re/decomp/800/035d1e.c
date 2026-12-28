// FUN_ram_00035d1e @ ram:00035d1e  (126 bytes)

void FUN_ram_00035d1e(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                     undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  uStack_13 = param_2;
  uStack_12 = param_3;
  uStack_11 = param_4;
  uVar1 = FUN_ram_000a7474();
  FUN_ram_000345f0(param_1,&uStack_13,&uStack_12,&uStack_11);
  FUN_ram_000aae6c(uStack_13,uStack_12,uStack_11);
  FUN_ram_000a7416();
  FUN_ram_00034748(param_1,uVar1);
  FUN_ram_0003479a(param_1,param_5);
  return;
}


/* ---- disassembly ----
ram:00035d1e  addi -0x14,sp,sp
ram:00035d22  st.w lp,0x10[sp]
ram:00035d26  st.w r27,0xc[sp]
ram:00035d2a  st.w r28,0x8[sp]
ram:00035d2e  st.w r29,0x4[sp]
ram:00035d32  mov r6,r29
ram:00035d34  st.b r7,0x1[sp]
ram:00035d38  st.b r8,0x2[sp]
ram:00035d3c  st.b r9,0x3[sp]
ram:00035d40  ld.w 0x14[sp],r27
ram:00035d44  jarl 0x000a7474,lp
ram:00035d48  mov r10,r28
ram:00035d4a  mov r29,r6
ram:00035d4c  movea 0x1,sp,r7
ram:00035d50  movea 0x2,sp,r8
ram:00035d54  movea 0x3,sp,r9
ram:00035d58  jarl 0x000345f0,lp
ram:00035d5c  ld.bu 0x1[sp],r17
ram:00035d60  mov r17,r6
ram:00035d62  ld.bu 0x2[sp],r16
ram:00035d66  mov r16,r7
ram:00035d68  ld.bu 0x3[sp],r15
ram:00035d6c  mov r15,r8
ram:00035d6e  jarl 0x000aae6c,lp
ram:00035d72  jarl 0x000a7416,lp
ram:00035d76  mov r29,r6
ram:00035d78  mov r28,r7
ram:00035d7a  jarl 0x00034748,lp
ram:00035d7e  mov r29,r6
ram:00035d80  mov r27,r7
ram:00035d82  jarl 0x0003479a,lp
ram:00035d86  ld.w 0x10[sp],lp
ram:00035d8a  ld.w 0x4[sp],r29
ram:00035d8e  ld.w 0x8[sp],r28
ram:00035d92  ld.w 0xc[sp],r27
ram:00035d96  addi 0x14,sp,sp
ram:00035d9a  jmp [lp]
*/

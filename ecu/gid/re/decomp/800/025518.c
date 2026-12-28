// FUN_ram_00025518 @ ram:00025518  (66 bytes)

bool FUN_ram_00025518(uint param_1)

{
  return (~(uint)DAT_ram_01003554 & (uint)DAT_ram_01044de6 & 1 << (param_1 & 0x1f) & 0xffffU) != 0;
}


/* ---- disassembly ----
ram:00025518  zxb r6
ram:0002551a  mov r6,r17
ram:0002551c  mov 0x1,r15
ram:0002551e  mov r15,r16
ram:00025520  shl r17,r16
ram:00025524  mov r16,r14
ram:00025526  zxh r14
ram:00025528  mov r14,r10
ram:0002552a  mov r10,r13
ram:0002552c  movhi 0x104,r0,r12
ram:00025530  ld.hu 0x4de6[r12],r12
ram:00025534  movhi 0x100,r0,r11
ram:00025538  ld.hu 0x3554[r11],r11
ram:0002553c  not r11,r10
ram:0002553e  mov r10,r17
ram:00025540  and r12,r17
ram:00025542  mov r17,r16
ram:00025544  and r13,r16
ram:00025546  cmp r0,r16
ram:00025548  be 0x0002554e
ram:0002554a  mov 0x1,r10
ram:0002554c  br 0x00025550
ram:0002554e  LAB_ram_0002554e: mov 0x0,r10
ram:00025550  LAB_ram_00025550: mov r10,r15
ram:00025552  mov r15,r11
ram:00025554  zxb r11
ram:00025556  mov r11,r10
ram:00025558  jmp [lp]
*/

// FUN_ram_00097e5e @ ram:00097e5e  (184 bytes)

undefined2 FUN_ram_00097e5e(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  FUN_ram_0008bf60(param_1 + 0x90,0,0);
  FUN_ram_0008c612(param_1 + 0x90,2);
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    FUN_ram_0008c08a(param_1 + 0x90);
    FUN_ram_0008c08a(param_1 + 0x90);
    FUN_ram_0008c05c(param_1 + 0x90,0x2d);
  }
  else {
    FUN_ram_0008c05c(param_1 + 0x90,0x2c);
    FUN_ram_0008c08a(param_1 + 0x90);
    FUN_ram_0008c08a(param_1 + 0x90);
    FUN_ram_0008c05c(param_1 + 0x90,0x2d);
  }
  uVar1 = FUN_ram_0008f99c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00097e5e  addi -0x14,sp,sp
ram:00097e62  st.w lp,0x10[sp]
ram:00097e66  st.w r26,0xc[sp]
ram:00097e6a  st.w r27,0x8[sp]
ram:00097e6e  st.w r28,0x4[sp]
ram:00097e72  st.w r29,0x0[sp]
ram:00097e76  mov r6,r29
ram:00097e78  mov r7,r27
ram:00097e7a  mov r8,r28
ram:00097e7c  zxb r28
ram:00097e7e  mov r9,r26
ram:00097e80  movea 0x90,r29,r6
ram:00097e84  mov 0x0,r7
ram:00097e86  mov 0x0,r8
ram:00097e88  jarl 0x0008bf60,lp
ram:00097e8c  movea 0x90,r29,r6
ram:00097e90  mov 0x2,r7
ram:00097e92  jarl 0x0008c612,lp
ram:00097e96  ld.bu 0x1a0[r29],r17
ram:00097e9a  cmp r0,r17
ram:00097e9c  be 0x00097ec8
ram:00097e9e  movea 0x90,r29,r6
ram:00097ea2  movea 0x2c,r0,r7
ram:00097ea6  jarl 0x0008c05c,lp
ram:00097eaa  movea 0x90,r29,r6
ram:00097eae  jarl 0x0008c08a,lp
ram:00097eb2  movea 0x90,r29,r6
ram:00097eb6  jarl 0x0008c08a,lp
ram:00097eba  movea 0x90,r29,r6
ram:00097ebe  movea 0x2d,r0,r7
ram:00097ec2  jarl 0x0008c05c,lp
ram:00097ec6  br 0x00097ee4
ram:00097ec8  LAB_ram_00097ec8: movea 0x90,r29,r6
ram:00097ecc  jarl 0x0008c08a,lp
ram:00097ed0  movea 0x90,r29,r6
ram:00097ed4  jarl 0x0008c08a,lp
ram:00097ed8  movea 0x90,r29,r6
ram:00097edc  movea 0x2d,r0,r7
ram:00097ee0  jarl 0x0008c05c,lp
ram:00097ee4  LAB_ram_00097ee4: mov r29,r6
ram:00097ee6  mov r27,r7
ram:00097ee8  mov r28,r16
ram:00097eea  mov r16,r8
ram:00097eec  mov r26,r9
ram:00097eee  jarl 0x0008f99c,lp
ram:00097ef2  mov r10,r11
ram:00097ef4  mov r11,r15
ram:00097ef6  mov r15,r11
ram:00097ef8  zxh r11
ram:00097efa  mov r11,r10
ram:00097efc  ld.w 0x10[sp],lp
ram:00097f00  ld.w 0x0[sp],r29
ram:00097f04  ld.w 0x4[sp],r28
ram:00097f08  ld.w 0x8[sp],r27
ram:00097f0c  ld.w 0xc[sp],r26
ram:00097f10  addi 0x14,sp,sp
ram:00097f14  jmp [lp]
*/

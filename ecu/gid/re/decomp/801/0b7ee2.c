// FUN_ram_000b7ee2 @ ram:000b7ee2  (194 bytes)

void FUN_ram_000b7ee2(int param_1,int param_2,int param_3,int param_4)

{
  FUN_ram_000b87de(param_3 + param_1,param_4 + param_2);
  FUN_ram_000b87de(param_1 - param_3,param_4 + param_2);
  FUN_ram_000b87de(param_4 + param_1,param_3 + param_2);
  FUN_ram_000b87de(param_4 + param_1,param_2 - param_3);
  if (param_4 != 0) {
    FUN_ram_000b87de(param_3 + param_1,param_2 - param_4);
    FUN_ram_000b87de(param_1 - param_3,param_2 - param_4);
    FUN_ram_000b87de(param_1 - param_4,param_3 + param_2);
    FUN_ram_000b87de(param_1 - param_4,param_2 - param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b7ee2  addi -0x28,sp,sp
ram:000b7ee6  st.w lp,0x24[sp]
ram:000b7eea  st.w r21,0x20[sp]
ram:000b7eee  st.w r22,0x1c[sp]
ram:000b7ef2  st.w r23,0x18[sp]
ram:000b7ef6  st.w r24,0x14[sp]
ram:000b7efa  st.w r25,0x10[sp]
ram:000b7efe  st.w r26,0xc[sp]
ram:000b7f02  st.w r27,0x8[sp]
ram:000b7f06  st.w r28,0x4[sp]
ram:000b7f0a  st.w r29,0x0[sp]
ram:000b7f0e  mov r6,r29
ram:000b7f10  mov r7,r28
ram:000b7f12  mov r8,r21
ram:000b7f14  mov r9,r27
ram:000b7f16  mov r21,r26
ram:000b7f18  add r29,r26
ram:000b7f1a  mov r27,r25
ram:000b7f1c  add r28,r25
ram:000b7f1e  mov r26,r6
ram:000b7f20  mov r25,r7
ram:000b7f22  jarl 0x000b87de,lp
ram:000b7f26  mov r29,r24
ram:000b7f28  sub r21,r24
ram:000b7f2a  mov r24,r6
ram:000b7f2c  mov r25,r7
ram:000b7f2e  jarl 0x000b87de,lp
ram:000b7f32  mov r27,r25
ram:000b7f34  add r29,r25
ram:000b7f36  mov r21,r23
ram:000b7f38  add r28,r23
ram:000b7f3a  mov r25,r6
ram:000b7f3c  mov r23,r7
ram:000b7f3e  jarl 0x000b87de,lp
ram:000b7f42  mov r28,r22
ram:000b7f44  sub r21,r22
ram:000b7f46  mov r25,r6
ram:000b7f48  mov r22,r7
ram:000b7f4a  jarl 0x000b87de,lp
ram:000b7f4e  cmp r0,r27
ram:000b7f50  be 0x000b7f76
ram:000b7f52  sub r27,r28
ram:000b7f54  mov r26,r6
ram:000b7f56  mov r28,r7
ram:000b7f58  jarl 0x000b87de,lp
ram:000b7f5c  mov r24,r6
ram:000b7f5e  mov r28,r7
ram:000b7f60  jarl 0x000b87de,lp
ram:000b7f64  sub r27,r29
ram:000b7f66  mov r29,r6
ram:000b7f68  mov r23,r7
ram:000b7f6a  jarl 0x000b87de,lp
ram:000b7f6e  mov r29,r6
ram:000b7f70  mov r22,r7
ram:000b7f72  jarl 0x000b87de,lp
ram:000b7f76  LAB_ram_000b7f76: ld.w 0x20[sp],r21
ram:000b7f7a  ld.w 0x1c[sp],r22
ram:000b7f7e  ld.w 0x18[sp],r23
ram:000b7f82  ld.w 0x14[sp],r24
ram:000b7f86  ld.w 0x10[sp],r25
ram:000b7f8a  ld.w 0xc[sp],r26
ram:000b7f8e  ld.w 0x8[sp],r27
ram:000b7f92  ld.w 0x4[sp],r28
ram:000b7f96  ld.w 0x0[sp],r29
ram:000b7f9a  ld.w 0x24[sp],lp
ram:000b7f9e  addi 0x28,sp,sp
ram:000b7fa2  jmp [lp]
*/

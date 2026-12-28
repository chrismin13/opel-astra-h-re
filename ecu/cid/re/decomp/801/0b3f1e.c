// memdev_mark_lines @ ram:000b3f1e  (102 bytes)

/* Marks used pixels line by line */

void memdev_mark_lines(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  
  do {
    (**(code **)(*(int *)(param_1 + 8) + 4))(param_1,param_2,param_3,param_4);
    bVar1 = param_5 != 1;
    param_5 = param_5 + -1;
    param_3 = param_3 + 1;
  } while (bVar1);
  return;
}


/* ---- disassembly ----
ram:000b3f1e  addi -0x18,sp,sp
ram:000b3f22  st.w lp,0x14[sp]
ram:000b3f26  st.w r27,0x8[sp]
ram:000b3f2a  mov r6,r27
ram:000b3f2c  st.w r26,0xc[sp]
ram:000b3f30  mov r7,r26
ram:000b3f32  st.w r29,0x0[sp]
ram:000b3f36  mov r8,r29
ram:000b3f38  st.w r25,0x10[sp]
ram:000b3f3c  mov r9,r25
ram:000b3f3e  st.w r28,0x4[sp]
ram:000b3f42  ld.w 0x18[sp],r28
ram:000b3f46  LAB_ram_000b3f46: mov r27,r6
ram:000b3f48  ld.w 0x8[r27],r17
ram:000b3f4c  mov r26,r7
ram:000b3f4e  mov r29,r8
ram:000b3f50  add 0x1,r29
ram:000b3f52  ld.w 0x4[r17],r17
ram:000b3f56  mov r25,r9
ram:000b3f58  movhi 0xb,r0,lp
ram:000b3f5c  movea 0x3f62,lp,lp
ram:000b3f60  jmp [r17]
ram:000b3f62  add -0x1,r28
ram:000b3f64  bne 0x000b3f46
ram:000b3f66  ld.w 0x10[sp],r25
ram:000b3f6a  ld.w 0xc[sp],r26
ram:000b3f6e  ld.w 0x8[sp],r27
ram:000b3f72  ld.w 0x4[sp],r28
ram:000b3f76  ld.w 0x0[sp],r29
ram:000b3f7a  ld.w 0x14[sp],lp
ram:000b3f7e  addi 0x18,sp,sp
ram:000b3f82  jmp [lp]
*/

// FUN_ram_0005f610 @ ram:0005f610  (74 bytes)

void FUN_ram_0005f610(int param_1)

{
  undefined1 uStack_9;
  
  uStack_9 = DAT_ram_000d13d8;
  cs_post_message(0xaf,&uStack_9,1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:0005f610  add -0xc,sp
ram:0005f612  st.w lp,0x8[sp]
ram:0005f616  st.w r29,0x4[sp]
ram:0005f61a  movhi 0xd,r0,r17
ram:0005f61e  ld.bu 0x13d8[r17],r17
ram:0005f622  mov r6,r29
ram:0005f624  movea 0xaf,r0,r6
ram:0005f628  movea 0x3,sp,r7
ram:0005f62c  st.b r17,0x3[sp]
ram:0005f630  mov 0x1,r8
ram:0005f632  jarl 0x0003a250,lp
ram:0005f636  ld.w 0x2c[r29],r10
ram:0005f63a  ld.h 0x18[r10],r15
ram:0005f63e  ld.w 0x1c[r10],r14
ram:0005f642  mov 0x5f64e,lp
ram:0005f648  mov r15,r6
ram:0005f64a  add r29,r6
ram:0005f64c  jmp [r14]
ram:0005f64e  ld.w 0x4[sp],r29
ram:0005f652  ld.w 0x8[sp],lp
ram:0005f656  add 0xc,sp
ram:0005f658  jmp [lp]
*/

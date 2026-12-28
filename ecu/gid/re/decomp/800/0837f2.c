// FUN_ram_000837f2 @ ram:000837f2  (84 bytes)

void FUN_ram_000837f2(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000b4ccc(param_1 + 0x24,1,0x118,FUN_ram_000837ca,0,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000837f2  addi -0x14,sp,sp
ram:000837f6  st.w lp,0x10[sp]
ram:000837fa  st.w r28,0xc[sp]
ram:000837fe  st.w r29,0x8[sp]
ram:00083802  mov r6,r29
ram:00083804  mov r7,r28
ram:00083806  cmp r0,r29
ram:00083808  be 0x00083834
ram:0008380a  movea 0x24,r29,r6
ram:0008380e  mov 0x837ca,r9
ram:00083814  st.w r0,0x0[sp]
ram:00083818  st.w r0,0x4[sp]
ram:0008381c  mov 0x1,r7
ram:0008381e  movea 0x118,r0,r8
ram:00083822  jarl 0x000b4ccc,lp
ram:00083826  andi 0x1,r28,r17
ram:0008382a  cmp r0,r17
ram:0008382c  be 0x00083834
ram:0008382e  mov r29,r6
ram:00083830  jarl 0x000b5428,lp
ram:00083834  LAB_ram_00083834: ld.w 0x10[sp],lp
ram:00083838  ld.w 0x8[sp],r29
ram:0008383c  ld.w 0xc[sp],r28
ram:00083840  addi 0x14,sp,sp
ram:00083844  jmp [lp]
*/

// FUN_ram_0004c642 @ ram:0004c642  (56 bytes)

undefined4 FUN_ram_0004c642(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  FUN_ram_000684f4(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004c642  add -0x8,sp
ram:0004c644  st.w lp,0x4[sp]
ram:0004c648  st.w r29,0x0[sp]
ram:0004c64c  mov r6,r29
ram:0004c64e  ld.w 0x2c[r29],r10
ram:0004c652  ld.h 0x18[r10],r16
ram:0004c656  ld.w 0x1c[r10],r15
ram:0004c65a  mov 0x4c666,lp
ram:0004c660  mov r16,r6
ram:0004c662  add r29,r6
ram:0004c664  jmp [r15]
ram:0004c666  mov r29,r6
ram:0004c668  jarl 0x000684f4,lp
ram:0004c66c  mov 0x1,r10
ram:0004c66e  ld.w 0x0[sp],r29
ram:0004c672  ld.w 0x4[sp],lp
ram:0004c676  add 0x8,sp
ram:0004c678  jmp [lp]
*/

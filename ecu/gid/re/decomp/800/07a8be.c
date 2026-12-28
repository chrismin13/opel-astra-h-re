// FUN_ram_0007a8be @ ram:0007a8be  (110 bytes)

undefined4 * FUN_ram_0007a8be(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x114), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d4db8;
    *param_1 = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d8a1c;
    *param_1 = &DAT_ram_000d4ddc;
    param_1[0x44] = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007a8be  add -0x8,sp
ram:0007a8c0  st.w lp,0x4[sp]
ram:0007a8c4  st.w r29,0x0[sp]
ram:0007a8c8  mov r7,r29
ram:0007a8ca  cmp r0,r6
ram:0007a8cc  bne 0x0007a8de
ram:0007a8ce  movea 0x114,r0,r6
ram:0007a8d2  jarl 0x000b52a6,lp
ram:0007a8d6  mov r10,r11
ram:0007a8d8  mov r11,r6
ram:0007a8da  cmp r0,r6
ram:0007a8dc  be 0x0007a91c
ram:0007a8de  LAB_ram_0007a8de: mov 0xd4db8,r17
ram:0007a8e4  st.w r17,0x0[r6]
ram:0007a8e8  mov 0xd891c,r16
ram:0007a8ee  st.w r16,0x0[r6]
ram:0007a8f2  st.b r0,0x4[r6]
ram:0007a8f6  st.b r0,0x5[r6]
ram:0007a8fa  st.h r0,0x6[r6]
ram:0007a8fe  mov 0x1,r15
ram:0007a900  st.b r15,0x8[r6]
ram:0007a904  mov 0xd8a1c,r14
ram:0007a90a  st.w r14,0x0[r6]
ram:0007a90e  mov 0xd4ddc,r13
ram:0007a914  st.w r13,0x0[r6]
ram:0007a918  st.w r29,0x110[r6]
ram:0007a91c  LAB_ram_0007a91c: mov r6,r11
ram:0007a91e  mov r11,r10
ram:0007a920  ld.w 0x4[sp],lp
ram:0007a924  ld.w 0x0[sp],r29
ram:0007a928  add 0x8,sp
ram:0007a92a  jmp [lp]
*/

// FUN_ram_00083c2e @ ram:00083c2e  (172 bytes)

undefined4 * FUN_ram_00083c2e(undefined4 *param_1)

{
  undefined2 uStack_a;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x13c), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008dd1e(param_1);
    *param_1 = &DAT_ram_000d6d40;
    FUN_ram_000b4f18(param_1 + 9,1,0x118,FUN_ram_00083744);
    uStack_a = DAT_ram_000d6cf4;
    *(undefined1 *)(param_1 + 10) = 1;
    FUN_ram_0008b3de(param_1 + 9,0);
    FUN_ram_0008b59a(param_1 + 9,&uStack_a,1);
    param_1[0x4e] = param_1;
    *(undefined1 *)((int)param_1 + 7) = 1;
    menu_set_cursor(param_1,1);
    FUN_ram_0008ddc2(param_1,0x40);
    FUN_ram_0008dd90(param_1,param_1 + 9);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00083c2e  add -0xc,sp
ram:00083c30  st.w lp,0x8[sp]
ram:00083c34  st.w r29,0x4[sp]
ram:00083c38  mov r6,r29
ram:00083c3a  cmp r0,r29
ram:00083c3c  bne 0x00083c4e
ram:00083c3e  movea 0x13c,r0,r6
ram:00083c42  jarl 0x000b52a6,lp
ram:00083c46  mov r10,r11
ram:00083c48  mov r11,r29
ram:00083c4a  cmp r0,r29
ram:00083c4c  be 0x00083cca
ram:00083c4e  LAB_ram_00083c4e: mov r29,r6
ram:00083c50  jarl 0x0008dd1e,lp
ram:00083c54  mov 0xd6d40,r17
ram:00083c5a  st.w r17,0x0[r29]
ram:00083c5e  movea 0x24,r29,r6
ram:00083c62  mov 0x83744,r9
ram:00083c68  mov 0x1,r7
ram:00083c6a  movea 0x118,r0,r8
ram:00083c6e  jarl 0x000b4f18,lp
ram:00083c72  movhi 0xd,r0,r16
ram:00083c76  ld.hu 0x6cf4[r16],r16
ram:00083c7a  st.h r16,0x2[sp]
ram:00083c7e  movea 0x24,r29,r10
ram:00083c82  mov 0x1,r15
ram:00083c84  st.b r15,0x4[r10]
ram:00083c88  movea 0x24,r29,r6
ram:00083c8c  mov 0x0,r7
ram:00083c8e  jarl 0x0008b3de,lp
ram:00083c92  movea 0x24,r29,r6
ram:00083c96  movea 0x2,sp,r7
ram:00083c9a  mov 0x1,r8
ram:00083c9c  jarl 0x0008b59a,lp
ram:00083ca0  movea 0x24,r29,r10
ram:00083ca4  st.w r29,0x114[r10]
ram:00083ca8  mov 0x1,r14
ram:00083caa  st.b r14,0x7[r29]
ram:00083cae  mov r29,r6
ram:00083cb0  mov 0x1,r7
ram:00083cb2  jarl 0x0008ddda,lp
ram:00083cb6  mov r29,r6
ram:00083cb8  movea 0x40,r0,r7
ram:00083cbc  jarl 0x0008ddc2,lp
ram:00083cc0  mov r29,r6
ram:00083cc2  movea 0x24,r29,r7
ram:00083cc6  jarl 0x0008dd90,lp
ram:00083cca  LAB_ram_00083cca: mov r29,r11
ram:00083ccc  mov r11,r10
ram:00083cce  ld.w 0x8[sp],lp
ram:00083cd2  ld.w 0x4[sp],r29
ram:00083cd6  add 0xc,sp
ram:00083cd8  jmp [lp]
*/

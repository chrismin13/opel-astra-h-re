// FuMain_ctor @ ram:00092cba  (160 bytes)

/* Main page function unit */

int FuMain_ctor(int param_1,undefined1 param_2,undefined4 param_3)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x2538), param_1 != 0)) {
    FUN_ram_00091dfe(param_1,param_2,param_3);
    *(undefined **)(param_1 + 0x70) = &FuMain_vtable;
    FUN_ram_0009115c(param_1 + 0x74);
    *(undefined1 *)(param_1 + 0x218b) = 0;
    FUN_ram_00038eea(param_1 + 0x218c);
    FUN_ram_00038eea(param_1 + 0x21a0);
    FUN_ram_00096fae(param_1 + 0x21b8,0xc);
    *(undefined1 *)(param_1 + 0x235e) = 0;
    FUN_ram_00038eea(param_1 + 0x2374);
    FUN_ram_000b47d6(param_1 + 0x2398,0xc);
    *(undefined1 *)(param_1 + 0x218a) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00092cba  add -0x10,sp
ram:00092cbc  st.w lp,0xc[sp]
ram:00092cc0  st.w r27,0x8[sp]
ram:00092cc4  st.w r28,0x4[sp]
ram:00092cc8  st.w r29,0x0[sp]
ram:00092ccc  mov r6,r29
ram:00092cce  mov r7,r28
ram:00092cd0  zxb r28
ram:00092cd2  mov r8,r27
ram:00092cd4  cmp r0,r29
ram:00092cd6  bne 0x00092ce8
ram:00092cd8  movea 0x2538,r0,r6
ram:00092cdc  jarl 0x000b52a6,lp
ram:00092ce0  mov r10,r11
ram:00092ce2  mov r11,r29
ram:00092ce4  cmp r0,r29
ram:00092ce6  be 0x00092d40
ram:00092ce8  LAB_ram_00092ce8: mov r29,r6
ram:00092cea  mov r28,r17
ram:00092cec  mov r17,r7
ram:00092cee  mov r27,r8
ram:00092cf0  jarl 0x00091dfe,lp
ram:00092cf4  mov 0xd96a8,r16
ram:00092cfa  st.w r16,0x70[r29]
ram:00092cfe  movea 0x74,r29,r6
ram:00092d02  jarl 0x0009115c,lp
ram:00092d06  st.b r0,0x218b[r29]
ram:00092d0a  movea 0x218c,r29,r6
ram:00092d0e  jarl 0x00038eea,lp
ram:00092d12  movea 0x21a0,r29,r6
ram:00092d16  jarl 0x00038eea,lp
ram:00092d1a  movea 0x21b8,r29,r6
ram:00092d1e  mov 0xc,r7
ram:00092d20  jarl 0x00096fae,lp
ram:00092d24  st.b r0,0x235e[r29]
ram:00092d28  movea 0x2374,r29,r6
ram:00092d2c  jarl 0x00038eea,lp
ram:00092d30  movea 0x2398,r29,r6
ram:00092d34  mov 0xc,r7
ram:00092d36  jarl 0x000b47d6,lp
ram:00092d3a  mov 0x1,r15
ram:00092d3c  st.b r15,0x218a[r29]
ram:00092d40  LAB_ram_00092d40: mov r29,r11
ram:00092d42  mov r11,r10
ram:00092d44  ld.w 0xc[sp],lp
ram:00092d48  ld.w 0x0[sp],r29
ram:00092d4c  ld.w 0x4[sp],r28
ram:00092d50  ld.w 0x8[sp],r27
ram:00092d54  addi 0x10,sp,sp
ram:00092d58  jmp [lp]
*/

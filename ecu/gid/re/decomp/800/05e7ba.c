// FUN_ram_0005e7ba @ ram:0005e7ba  (112 bytes)

undefined1 * FUN_ram_0005e7ba(undefined1 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0x38), param_1 != (undefined1 *)0x0)) {
    puVar2 = PTR_PTR_ram_000f5c88;
    puVar1 = PTR_PTR_ram_000f5c84;
    *param_1 = 0;
    puVar3 = PTR_PTR_ram_000f5c8c;
    *(undefined **)(param_1 + 0x18) = puVar1;
    puVar4 = PTR_PTR_ram_000f5c94;
    *(undefined **)(param_1 + 0x1c) = puVar2;
    puVar2 = PTR_PTR_ram_000f5c98;
    puVar1 = PTR_PTR_ram_000f5c90;
    *(undefined **)(param_1 + 0x20) = puVar3;
    puVar3 = PTR_PTR_ram_000f5c9c;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined **)(param_1 + 0x24) = puVar1;
    puVar1 = PTR_PTR_ram_000f5cf4;
    *(undefined **)(param_1 + 0x30) = puVar3;
    *(undefined **)(param_1 + 0x2c) = puVar2;
    *(undefined **)(param_1 + 0x28) = puVar4;
    *(undefined **)(param_1 + 0x34) = puVar1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005e7ba  add -0x4,sp
ram:0005e7bc  st.w lp,0x0[sp]
ram:0005e7c0  cmp r0,r6
ram:0005e7c2  bne 0x0005e7d2
ram:0005e7c4  movea 0x38,r0,r6
ram:0005e7c8  jarl 0x000b52a6,lp
ram:0005e7cc  mov r10,r6
ram:0005e7ce  cmp r0,r6
ram:0005e7d0  be 0x0005e820
ram:0005e7d2  LAB_ram_0005e7d2: mov 0xf5c6c,r10
ram:0005e7d8  ld.w 0x18[r10],r17
ram:0005e7dc  ld.w 0x1c[r10],r15
ram:0005e7e0  st.b r0,0x0[r6]
ram:0005e7e4  ld.w 0x20[r10],r13
ram:0005e7e8  st.w r17,0x18[r6]
ram:0005e7ec  ld.w 0x28[r10],r17
ram:0005e7f0  st.w r15,0x1c[r6]
ram:0005e7f4  ld.w 0x2c[r10],r15
ram:0005e7f8  ld.w 0x24[r10],r11
ram:0005e7fc  st.w r13,0x20[r6]
ram:0005e800  ld.w 0x30[r10],r13
ram:0005e804  st.w r0,0x4[r6]
ram:0005e808  st.w r11,0x24[r6]
ram:0005e80c  ld.w 0x88[r10],r11
ram:0005e810  st.w r13,0x30[r6]
ram:0005e814  st.w r15,0x2c[r6]
ram:0005e818  st.w r17,0x28[r6]
ram:0005e81c  st.w r11,0x34[r6]
ram:0005e820  LAB_ram_0005e820: ld.w 0x0[sp],lp
ram:0005e824  mov r6,r10
ram:0005e826  add 0x4,sp
ram:0005e828  jmp [lp]
*/

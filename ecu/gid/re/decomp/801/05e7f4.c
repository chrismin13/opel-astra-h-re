// FUN_ram_0005e7f4 @ ram:0005e7f4  (112 bytes)

undefined1 * FUN_ram_0005e7f4(undefined1 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0x38), param_1 != (undefined1 *)0x0)) {
    puVar2 = PTR_PTR_ram_000f7024;
    puVar1 = PTR_PTR_ram_000f7020;
    *param_1 = 0;
    puVar3 = PTR_PTR_ram_000f7028;
    *(undefined **)(param_1 + 0x18) = puVar1;
    puVar4 = PTR_PTR_ram_000f7030;
    *(undefined **)(param_1 + 0x1c) = puVar2;
    puVar2 = PTR_PTR_ram_000f7034;
    puVar1 = PTR_PTR_ram_000f702c;
    *(undefined **)(param_1 + 0x20) = puVar3;
    puVar3 = PTR_PTR_ram_000f7038;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined **)(param_1 + 0x24) = puVar1;
    puVar1 = PTR_PTR_ram_000f7090;
    *(undefined **)(param_1 + 0x30) = puVar3;
    *(undefined **)(param_1 + 0x2c) = puVar2;
    *(undefined **)(param_1 + 0x28) = puVar4;
    *(undefined **)(param_1 + 0x34) = puVar1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005e7f4  add -0x4,sp
ram:0005e7f6  st.w lp,0x0[sp]
ram:0005e7fa  cmp r0,r6
ram:0005e7fc  bne 0x0005e80c
ram:0005e7fe  movea 0x38,r0,r6
ram:0005e802  jarl 0x000b6166,lp
ram:0005e806  mov r10,r6
ram:0005e808  cmp r0,r6
ram:0005e80a  be 0x0005e85a
ram:0005e80c  LAB_ram_0005e80c: mov 0xf7008,r10
ram:0005e812  ld.w 0x18[r10],r17
ram:0005e816  ld.w 0x1c[r10],r15
ram:0005e81a  st.b r0,0x0[r6]
ram:0005e81e  ld.w 0x20[r10],r13
ram:0005e822  st.w r17,0x18[r6]
ram:0005e826  ld.w 0x28[r10],r17
ram:0005e82a  st.w r15,0x1c[r6]
ram:0005e82e  ld.w 0x2c[r10],r15
ram:0005e832  ld.w 0x24[r10],r11
ram:0005e836  st.w r13,0x20[r6]
ram:0005e83a  ld.w 0x30[r10],r13
ram:0005e83e  st.w r0,0x4[r6]
ram:0005e842  st.w r11,0x24[r6]
ram:0005e846  ld.w 0x88[r10],r11
ram:0005e84a  st.w r13,0x30[r6]
ram:0005e84e  st.w r15,0x2c[r6]
ram:0005e852  st.w r17,0x28[r6]
ram:0005e856  st.w r11,0x34[r6]
ram:0005e85a  LAB_ram_0005e85a: ld.w 0x0[sp],lp
ram:0005e85e  mov r6,r10
ram:0005e860  add 0x4,sp
ram:0005e862  jmp [lp]
*/

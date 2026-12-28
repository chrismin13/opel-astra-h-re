// FUN_ram_000928b4 @ ram:000928b4  (346 bytes)

void FUN_ram_000928b4(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2398) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x239c) = 0;
    *(undefined **)(param_1 + 0x21b8) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x21bc) = 0;
    *(undefined **)(param_1 + 0x1a44) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x1a48) = 0;
    *(undefined **)(param_1 + 0x1948) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x194c) = 0;
    FUN_ram_000b5b8c(param_1 + 0x17e8,5,0x10,FUN_ram_000919c4,0,0);
    *(undefined **)(param_1 + 0x175c) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x1760) = 0;
    FUN_ram_000b5b8c(param_1 + 0x163c,0x12,0x10,FUN_ram_000919c4,0,0);
    *(undefined **)(param_1 + 0x1550) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x1554) = 0;
    *(undefined **)(param_1 + 0x1464) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x1468) = 0;
    *(undefined **)(param_1 + 0x12e8) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x12ec) = 0;
    *(undefined **)(param_1 + 0x116c) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x1170) = 0;
    *(undefined **)(param_1 + 0x1010) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x1014) = 0;
    *(undefined **)(param_1 + 0xeb4) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0xeb8) = 0;
    *(undefined **)(param_1 + 0xd18) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0xd1c) = 0;
    FUN_ram_000b5b8c(param_1 + 0x5f8,2,0x118,FUN_ram_00091a9c,0,0);
    *(undefined **)(param_1 + 0x74) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000da098;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000928b4  addi -0x14,sp,sp
ram:000928b8  st.w lp,0x10[sp]
ram:000928bc  st.w r28,0xc[sp]
ram:000928c0  st.w r29,0x8[sp]
ram:000928c4  mov r6,r29
ram:000928c6  mov r7,r28
ram:000928c8  cmp r0,r29
ram:000928ca  bne 0x000928d0
ram:000928cc  jr 0x000929fc
ram:000928d0  LAB_ram_000928d0: mov 0xd9ddc,r17
ram:000928d6  st.w r17,0x2398[r29]
ram:000928da  st.w r0,0x239c[r29]
ram:000928de  mov 0xd9ddc,r16
ram:000928e4  st.w r16,0x21b8[r29]
ram:000928e8  st.w r0,0x21bc[r29]
ram:000928ec  mov 0xd9ddc,r15
ram:000928f2  st.w r15,0x1a44[r29]
ram:000928f6  st.w r0,0x1a48[r29]
ram:000928fa  mov 0xd9ddc,r14
ram:00092900  st.w r14,0x1948[r29]
ram:00092904  st.w r0,0x194c[r29]
ram:00092908  movea 0x17e8,r29,r6
ram:0009290c  mov 0x919c4,r9
ram:00092912  st.w r0,0x0[sp]
ram:00092916  st.w r0,0x4[sp]
ram:0009291a  mov 0x5,r7
ram:0009291c  movea 0x10,r0,r8
ram:00092920  jarl 0x000b5b8c,lp
ram:00092924  mov 0xd9ddc,r13
ram:0009292a  st.w r13,0x175c[r29]
ram:0009292e  st.w r0,0x1760[r29]
ram:00092932  movea 0x163c,r29,r6
ram:00092936  mov 0x919c4,r9
ram:0009293c  st.w r0,0x0[sp]
ram:00092940  st.w r0,0x4[sp]
ram:00092944  movea 0x12,r0,r7
ram:00092948  movea 0x10,r0,r8
ram:0009294c  jarl 0x000b5b8c,lp
ram:00092950  mov 0xd9ddc,r12
ram:00092956  st.w r12,0x1550[r29]
ram:0009295a  st.w r0,0x1554[r29]
ram:0009295e  mov 0xd9ddc,r11
ram:00092964  st.w r11,0x1464[r29]
ram:00092968  st.w r0,0x1468[r29]
ram:0009296c  mov 0xd9ddc,r10
ram:00092972  st.w r10,0x12e8[r29]
ram:00092976  st.w r0,0x12ec[r29]
ram:0009297a  mov 0xd9ddc,r17
ram:00092980  st.w r17,0x116c[r29]
ram:00092984  st.w r0,0x1170[r29]
ram:00092988  mov 0xd9ddc,r16
ram:0009298e  st.w r16,0x1010[r29]
ram:00092992  st.w r0,0x1014[r29]
ram:00092996  mov 0xd9ddc,r15
ram:0009299c  st.w r15,0xeb4[r29]
ram:000929a0  st.w r0,0xeb8[r29]
ram:000929a4  mov 0xd9ddc,r14
ram:000929aa  st.w r14,0xd18[r29]
ram:000929ae  st.w r0,0xd1c[r29]
ram:000929b2  movea 0x5f8,r29,r6
ram:000929b6  mov 0x91a9c,r9
ram:000929bc  st.w r0,0x0[sp]
ram:000929c0  st.w r0,0x4[sp]
ram:000929c4  mov 0x2,r7
ram:000929c6  movea 0x118,r0,r8
ram:000929ca  jarl 0x000b5b8c,lp
ram:000929ce  mov 0xd9e6c,r13
ram:000929d4  st.w r13,0x74[r29]
ram:000929d8  st.w r0,0x7c[r29]
ram:000929dc  mov 0xda098,r12
ram:000929e2  st.w r12,0x70[r29]
ram:000929e6  st.w r0,0x60[r29]
ram:000929ea  st.w r0,0x64[r29]
ram:000929ee  andi 0x1,r28,r11
ram:000929f2  cmp r0,r11
ram:000929f4  be 0x000929fc
ram:000929f6  mov r29,r6
ram:000929f8  jarl 0x000b62e8,lp
ram:000929fc  LAB_ram_000929fc: ld.w 0x10[sp],lp
ram:00092a00  ld.w 0x8[sp],r29
ram:00092a04  ld.w 0xc[sp],r28
ram:00092a08  addi 0x14,sp,sp
ram:00092a0c  jmp [lp]
*/

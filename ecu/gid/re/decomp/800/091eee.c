// FUN_ram_00091eee @ ram:00091eee  (346 bytes)

void FUN_ram_00091eee(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2398) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x239c) = 0;
    *(undefined **)(param_1 + 0x21b8) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x21bc) = 0;
    *(undefined **)(param_1 + 0x1a44) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x1a48) = 0;
    *(undefined **)(param_1 + 0x1948) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x194c) = 0;
    FUN_ram_000b4ccc(param_1 + 0x17e8,5,0x10,FUN_ram_00090ffe,0,0);
    *(undefined **)(param_1 + 0x175c) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x1760) = 0;
    FUN_ram_000b4ccc(param_1 + 0x163c,0x12,0x10,FUN_ram_00090ffe,0,0);
    *(undefined **)(param_1 + 0x1550) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x1554) = 0;
    *(undefined **)(param_1 + 0x1464) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x1468) = 0;
    *(undefined **)(param_1 + 0x12e8) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x12ec) = 0;
    *(undefined **)(param_1 + 0x116c) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x1170) = 0;
    *(undefined **)(param_1 + 0x1010) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x1014) = 0;
    *(undefined **)(param_1 + 0xeb4) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0xeb8) = 0;
    *(undefined **)(param_1 + 0xd18) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0xd1c) = 0;
    FUN_ram_000b4ccc(param_1 + 0x5f8,2,0x118,FUN_ram_000910d6,0,0);
    *(undefined **)(param_1 + 0x74) = &DAT_ram_000d8bf4;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000d8e20;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00091eee  addi -0x14,sp,sp
ram:00091ef2  st.w lp,0x10[sp]
ram:00091ef6  st.w r28,0xc[sp]
ram:00091efa  st.w r29,0x8[sp]
ram:00091efe  mov r6,r29
ram:00091f00  mov r7,r28
ram:00091f02  cmp r0,r29
ram:00091f04  bne 0x00091f0a
ram:00091f06  jr 0x00092036
ram:00091f0a  LAB_ram_00091f0a: mov 0xd8b64,r17
ram:00091f10  st.w r17,0x2398[r29]
ram:00091f14  st.w r0,0x239c[r29]
ram:00091f18  mov 0xd8b64,r16
ram:00091f1e  st.w r16,0x21b8[r29]
ram:00091f22  st.w r0,0x21bc[r29]
ram:00091f26  mov 0xd8b64,r15
ram:00091f2c  st.w r15,0x1a44[r29]
ram:00091f30  st.w r0,0x1a48[r29]
ram:00091f34  mov 0xd8b64,r14
ram:00091f3a  st.w r14,0x1948[r29]
ram:00091f3e  st.w r0,0x194c[r29]
ram:00091f42  movea 0x17e8,r29,r6
ram:00091f46  mov 0x90ffe,r9
ram:00091f4c  st.w r0,0x0[sp]
ram:00091f50  st.w r0,0x4[sp]
ram:00091f54  mov 0x5,r7
ram:00091f56  movea 0x10,r0,r8
ram:00091f5a  jarl 0x000b4ccc,lp
ram:00091f5e  mov 0xd8b64,r13
ram:00091f64  st.w r13,0x175c[r29]
ram:00091f68  st.w r0,0x1760[r29]
ram:00091f6c  movea 0x163c,r29,r6
ram:00091f70  mov 0x90ffe,r9
ram:00091f76  st.w r0,0x0[sp]
ram:00091f7a  st.w r0,0x4[sp]
ram:00091f7e  movea 0x12,r0,r7
ram:00091f82  movea 0x10,r0,r8
ram:00091f86  jarl 0x000b4ccc,lp
ram:00091f8a  mov 0xd8b64,r12
ram:00091f90  st.w r12,0x1550[r29]
ram:00091f94  st.w r0,0x1554[r29]
ram:00091f98  mov 0xd8b64,r11
ram:00091f9e  st.w r11,0x1464[r29]
ram:00091fa2  st.w r0,0x1468[r29]
ram:00091fa6  mov 0xd8b64,r10
ram:00091fac  st.w r10,0x12e8[r29]
ram:00091fb0  st.w r0,0x12ec[r29]
ram:00091fb4  mov 0xd8b64,r17
ram:00091fba  st.w r17,0x116c[r29]
ram:00091fbe  st.w r0,0x1170[r29]
ram:00091fc2  mov 0xd8b64,r16
ram:00091fc8  st.w r16,0x1010[r29]
ram:00091fcc  st.w r0,0x1014[r29]
ram:00091fd0  mov 0xd8b64,r15
ram:00091fd6  st.w r15,0xeb4[r29]
ram:00091fda  st.w r0,0xeb8[r29]
ram:00091fde  mov 0xd8b64,r14
ram:00091fe4  st.w r14,0xd18[r29]
ram:00091fe8  st.w r0,0xd1c[r29]
ram:00091fec  movea 0x5f8,r29,r6
ram:00091ff0  mov 0x910d6,r9
ram:00091ff6  st.w r0,0x0[sp]
ram:00091ffa  st.w r0,0x4[sp]
ram:00091ffe  mov 0x2,r7
ram:00092000  movea 0x118,r0,r8
ram:00092004  jarl 0x000b4ccc,lp
ram:00092008  mov 0xd8bf4,r13
ram:0009200e  st.w r13,0x74[r29]
ram:00092012  st.w r0,0x7c[r29]
ram:00092016  mov 0xd8e20,r12
ram:0009201c  st.w r12,0x70[r29]
ram:00092020  st.w r0,0x60[r29]
ram:00092024  st.w r0,0x64[r29]
ram:00092028  andi 0x1,r28,r11
ram:0009202c  cmp r0,r11
ram:0009202e  be 0x00092036
ram:00092030  mov r29,r6
ram:00092032  jarl 0x000b5428,lp
ram:00092036  LAB_ram_00092036: ld.w 0x10[sp],lp
ram:0009203a  ld.w 0x8[sp],r29
ram:0009203e  ld.w 0xc[sp],r28
ram:00092042  addi 0x14,sp,sp
ram:00092046  jmp [lp]
*/

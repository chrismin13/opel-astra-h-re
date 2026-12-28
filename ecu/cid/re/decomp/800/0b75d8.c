// vsnprintf_body @ ram:000b75d8  (98 bytes)

/* Body of the function above */

undefined4 vsnprintf_body(undefined1 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r29;
  undefined4 uStack00000000;
  undefined1 *puStack00000004;
  int iStack00000008;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  uStack00000000 = in_stack_00000030;
  puStack00000004 = param_1;
  iStack00000008 = param_2;
  uVar1 = doprnt(&stack0x00000004,unaff_r29 + -0x60,param_3,in_stack_0000002c);
  if (iStack00000008 < 1) {
    if (param_2 != 0) {
      param_1[param_2 + -1] = 0;
    }
  }
  else {
    *puStack00000004 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b75d8  mov r6,r26
ram:000b75da  st.w r26,0x4[sp]
ram:000b75de  mov r7,r27
ram:000b75e0  st.w r27,0x8[sp]
ram:000b75e4  movea 0x4,sp,r6
ram:000b75e8  ld.w 0x30[sp],r12
ram:000b75ec  ld.w 0x2c[sp],r9
ram:000b75f0  movhi 0x0,r29,r7
ram:000b75f4  movea -0x60,r7,r7
ram:000b75f8  st.w r12,0x0[sp]
ram:000b75fc  jarl 0x000b793c,lp
ram:000b7600  ld.w 0x8[sp],r11
ram:000b7604  mov r10,r6
ram:000b7606  cmp r0,r11
ram:000b7608  ble 0x000b7614
ram:000b760a  ld.w 0x4[sp],r10
ram:000b760e  st.b r0,0x0[r10]
ram:000b7612  br 0x000b761e
ram:000b7614  LAB_ram_000b7614: cmp r0,r27
ram:000b7616  be 0x000b761e
ram:000b7618  add r26,r27
ram:000b761a  st.b r0,-0x1[r27]
ram:000b761e  LAB_ram_000b761e: ld.w 0xc[sp],r29
ram:000b7622  ld.w 0x18[sp],r28
ram:000b7626  ld.w 0x1c[sp],lp
ram:000b762a  ld.w 0x10[sp],r27
ram:000b762e  ld.w 0x14[sp],r26
ram:000b7632  mov r6,r10
ram:000b7634  addi 0x30,sp,sp
ram:000b7638  jmp [lp]
*/

// FUN_ram_000bda14 @ ram:000bda14  (98 bytes)

undefined4 FUN_ram_000bda14(undefined1 *param_1,int param_2,undefined4 param_3)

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
  uVar1 = FUN_ram_000bdd78(&stack0x00000004,unaff_r29 + -0x60,param_3,in_stack_0000002c);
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
ram:000bda14  mov r6,r26
ram:000bda16  st.w r26,0x4[sp]
ram:000bda1a  mov r7,r27
ram:000bda1c  st.w r27,0x8[sp]
ram:000bda20  movea 0x4,sp,r6
ram:000bda24  ld.w 0x30[sp],r12
ram:000bda28  ld.w 0x2c[sp],r9
ram:000bda2c  movhi 0x0,r29,r7
ram:000bda30  movea -0x60,r7,r7
ram:000bda34  st.w r12,0x0[sp]
ram:000bda38  jarl 0x000bdd78,lp
ram:000bda3c  ld.w 0x8[sp],r11
ram:000bda40  mov r10,r6
ram:000bda42  cmp r0,r11
ram:000bda44  ble 0x000bda50
ram:000bda46  ld.w 0x4[sp],r10
ram:000bda4a  st.b r0,0x0[r10]
ram:000bda4e  br 0x000bda5a
ram:000bda50  LAB_ram_000bda50: cmp r0,r27
ram:000bda52  be 0x000bda5a
ram:000bda54  add r26,r27
ram:000bda56  st.b r0,-0x1[r27]
ram:000bda5a  LAB_ram_000bda5a: ld.w 0xc[sp],r29
ram:000bda5e  ld.w 0x18[sp],r28
ram:000bda62  ld.w 0x1c[sp],lp
ram:000bda66  ld.w 0x10[sp],r27
ram:000bda6a  ld.w 0x14[sp],r26
ram:000bda6e  mov r6,r10
ram:000bda70  addi 0x30,sp,sp
ram:000bda74  jmp [lp]
*/

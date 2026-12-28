// vsnprintf_body @ ram:000b8488  (98 bytes)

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
ram:000b8488  mov r6,r26
ram:000b848a  st.w r26,0x4[sp]
ram:000b848e  mov r7,r27
ram:000b8490  st.w r27,0x8[sp]
ram:000b8494  movea 0x4,sp,r6
ram:000b8498  ld.w 0x30[sp],r12
ram:000b849c  ld.w 0x2c[sp],r9
ram:000b84a0  movhi 0x0,r29,r7
ram:000b84a4  movea -0x60,r7,r7
ram:000b84a8  st.w r12,0x0[sp]
ram:000b84ac  jarl 0x000b87ec,lp
ram:000b84b0  ld.w 0x8[sp],r11
ram:000b84b4  mov r10,r6
ram:000b84b6  cmp r0,r11
ram:000b84b8  ble 0x000b84c4
ram:000b84ba  ld.w 0x4[sp],r10
ram:000b84be  st.b r0,0x0[r10]
ram:000b84c2  br 0x000b84ce
ram:000b84c4  LAB_ram_000b84c4: cmp r0,r27
ram:000b84c6  be 0x000b84ce
ram:000b84c8  add r26,r27
ram:000b84ca  st.b r0,-0x1[r27]
ram:000b84ce  LAB_ram_000b84ce: ld.w 0xc[sp],r29
ram:000b84d2  ld.w 0x18[sp],r28
ram:000b84d6  ld.w 0x1c[sp],lp
ram:000b84da  ld.w 0x10[sp],r27
ram:000b84de  ld.w 0x14[sp],r26
ram:000b84e2  mov r6,r10
ram:000b84e4  addi 0x30,sp,sp
ram:000b84e8  jmp [lp]
*/

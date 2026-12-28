// FUN_ram_0006acb4 @ ram:0006acb4  (92 bytes)

undefined4 FUN_ram_0006acb4(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((DAT_ram_01029ec4 == 0) && ((param_3 & 0xffff) + (param_1 & 0xffff) < 0x401)) {
    DAT_ram_01029eb6 = 1;
    FUN_ram_0006bdf0(param_1 & 0xffff,param_2,param_3 & 0xffff);
    DAT_ram_01029eb6 = 0;
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006acb4  add -0x4,sp
ram:0006acb6  st.w lp,0x0[sp]
ram:0006acba  mov r6,r10
ram:0006acbc  zxh r10
ram:0006acbe  mov r7,r9
ram:0006acc0  mov r8,r11
ram:0006acc2  zxh r11
ram:0006acc4  mov 0x0,r12
ram:0006acc6  movhi 0x103,r0,r17
ram:0006acca  ld.w -0x613c[r17],r17
ram:0006acce  cmp r0,r17
ram:0006acd0  bne 0x0006ad00
ram:0006acd2  mov r10,r16
ram:0006acd4  mov r11,r15
ram:0006acd6  mov r15,r14
ram:0006acd8  add r16,r14
ram:0006acda  addi -0x400,r14,r0
ram:0006acde  bgt 0x0006ad00
ram:0006ace0  mov 0x1,r13
ram:0006ace2  movhi 0x103,r0,r1
ram:0006ace6  st.b r13,-0x614a[r1]
ram:0006acea  mov r10,r12
ram:0006acec  mov r12,r6
ram:0006acee  mov r9,r7
ram:0006acf0  mov r11,r8
ram:0006acf2  jarl 0x0006bdf0,lp
ram:0006acf6  movhi 0x103,r0,r1
ram:0006acfa  st.b r0,-0x614a[r1]
ram:0006acfe  mov 0x1,r12
ram:0006ad00  LAB_ram_0006ad00: mov r12,r10
ram:0006ad02  mov r10,r11
ram:0006ad04  zxb r11
ram:0006ad06  mov r11,r10
ram:0006ad08  ld.w 0x0[sp],lp
ram:0006ad0c  add 0x4,sp
ram:0006ad0e  jmp [lp]
*/

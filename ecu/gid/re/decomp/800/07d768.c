// FUN_ram_0007d768 @ ram:0007d768  (236 bytes)

void FUN_ram_0007d768(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 auStack_50 [64];
  
  uStack_52 = 0;
  uStack_51 = 0;
  FUN_ram_00042f2c(1,&uStack_52,&uStack_51);
  iVar1 = FUN_ram_000430f2(4);
  if (iVar1 < 0) {
    iVar2 = -0x32;
  }
  else {
    iVar2 = 0x32;
  }
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Chart:");
  FUN_ram_0008baa0(param_2,0,0xd);
  FUN_ram_000bcaae(auStack_50,"%2d.%01d%%",uStack_52,uStack_51);
  FUN_ram_0008b94c(param_2,auStack_50);
  FUN_ram_0008baa0(param_2,1,0xe);
  FUN_ram_0008b94c(param_2,"LED/LCD-Temp:");
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_000bcaae(auStack_50,"%3d%cC",(int)(short)((uint)(iVar2 + iVar1) / 100),0xb0);
  FUN_ram_0008b94c(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007d768  addi -0x54,sp,sp
ram:0007d76c  st.w lp,0x50[sp]
ram:0007d770  st.w r27,0x4c[sp]
ram:0007d774  st.w r28,0x48[sp]
ram:0007d778  st.w r29,0x44[sp]
ram:0007d77c  mov r7,r29
ram:0007d77e  st.b r0,0x2[sp]
ram:0007d782  st.b r0,0x3[sp]
ram:0007d786  movea 0x4,sp,r28
ram:0007d78a  mov 0x1,r6
ram:0007d78c  movea 0x2,sp,r7
ram:0007d790  movea 0x3,sp,r8
ram:0007d794  jarl 0x00042f2c,lp
ram:0007d798  mov 0x4,r6
ram:0007d79a  jarl 0x000430f2,lp
ram:0007d79e  mov r10,r17
ram:0007d7a0  cmp r0,r17
ram:0007d7a2  blt 0x0007d7aa
ram:0007d7a4  movea 0x32,r0,r11
ram:0007d7a8  br 0x0007d7ae
ram:0007d7aa  LAB_ram_0007d7aa: movea -0x32,r0,r11
ram:0007d7ae  LAB_ram_0007d7ae: mov r10,r16
ram:0007d7b0  mov r11,r15
ram:0007d7b2  mov r15,r14
ram:0007d7b4  add r16,r14
ram:0007d7b6  movea 0x64,r0,r12
ram:0007d7ba  mov r14,r13
ram:0007d7bc  divh r12,r13
ram:0007d7be  mov r13,r11
ram:0007d7c0  sxh r11
ram:0007d7c2  mov r11,r27
ram:0007d7c4  mov r29,r6
ram:0007d7c6  mov 0x0,r7
ram:0007d7c8  mov 0x0,r8
ram:0007d7ca  jarl 0x0008b59a,lp
ram:0007d7ce  mov r29,r6
ram:0007d7d0  mov 0xd55d8,r7
ram:0007d7d6  jarl 0x0008b94c,lp
ram:0007d7da  mov r29,r6
ram:0007d7dc  mov 0x0,r7
ram:0007d7de  mov 0xd,r8
ram:0007d7e0  jarl 0x0008baa0,lp
ram:0007d7e4  mov r28,r6
ram:0007d7e6  ld.bu 0x2[sp],r10
ram:0007d7ea  mov r10,r8
ram:0007d7ec  ld.bu 0x3[sp],r17
ram:0007d7f0  mov r17,r9
ram:0007d7f2  mov 0xd55f8,r7
ram:0007d7f8  jarl 0x000bcaae,lp
ram:0007d7fc  mov r29,r6
ram:0007d7fe  mov r28,r7
ram:0007d800  jarl 0x0008b94c,lp
ram:0007d804  mov r29,r6
ram:0007d806  mov 0x1,r7
ram:0007d808  mov 0xe,r8
ram:0007d80a  jarl 0x0008baa0,lp
ram:0007d80e  mov r29,r6
ram:0007d810  mov 0xd55e8,r7
ram:0007d816  jarl 0x0008b94c,lp
ram:0007d81a  mov r29,r6
ram:0007d81c  mov 0x0,r7
ram:0007d81e  jarl 0x0008bc4c,lp
ram:0007d822  mov r28,r6
ram:0007d824  mov r27,r16
ram:0007d826  mov r16,r8
ram:0007d828  mov 0xd55e0,r7
ram:0007d82e  movea 0xb0,r0,r9
ram:0007d832  jarl 0x000bcaae,lp
ram:0007d836  mov r29,r6
ram:0007d838  mov r28,r7
ram:0007d83a  jarl 0x0008b94c,lp
ram:0007d83e  ld.w 0x50[sp],lp
ram:0007d842  ld.w 0x44[sp],r29
ram:0007d846  ld.w 0x48[sp],r28
ram:0007d84a  ld.w 0x4c[sp],r27
ram:0007d84e  addi 0x54,sp,sp
ram:0007d852  jmp [lp]
*/

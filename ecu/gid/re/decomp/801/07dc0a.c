// FUN_ram_0007dc0a @ ram:0007dc0a  (236 bytes)

void FUN_ram_0007dc0a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 auStack_50 [64];
  
  uStack_52 = 0;
  uStack_51 = 0;
  FUN_ram_00042d7e(1,&uStack_52,&uStack_51);
  iVar1 = FUN_ram_00042f44(4);
  if (iVar1 < 0) {
    iVar2 = -0x32;
  }
  else {
    iVar2 = 0x32;
  }
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Chart:");
  FUN_ram_0008c466(param_2,0,0xd);
  FUN_ram_000bd96e(auStack_50,"%2d.%01d%%",uStack_52,uStack_51);
  FUN_ram_0008c312(param_2,auStack_50);
  FUN_ram_0008c466(param_2,1,0xe);
  FUN_ram_0008c312(param_2,"LED/LCD-Temp:");
  FUN_ram_0008c612(param_2,0);
  FUN_ram_000bd96e(auStack_50,"%3d%cC",(int)(short)((uint)(iVar2 + iVar1) / 100),0xb0);
  FUN_ram_0008c312(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007dc0a  addi -0x54,sp,sp
ram:0007dc0e  st.w lp,0x50[sp]
ram:0007dc12  st.w r27,0x4c[sp]
ram:0007dc16  st.w r28,0x48[sp]
ram:0007dc1a  st.w r29,0x44[sp]
ram:0007dc1e  mov r7,r29
ram:0007dc20  st.b r0,0x2[sp]
ram:0007dc24  st.b r0,0x3[sp]
ram:0007dc28  movea 0x4,sp,r28
ram:0007dc2c  mov 0x1,r6
ram:0007dc2e  movea 0x2,sp,r7
ram:0007dc32  movea 0x3,sp,r8
ram:0007dc36  jarl 0x00042d7e,lp
ram:0007dc3a  mov 0x4,r6
ram:0007dc3c  jarl 0x00042f44,lp
ram:0007dc40  mov r10,r17
ram:0007dc42  cmp r0,r17
ram:0007dc44  blt 0x0007dc4c
ram:0007dc46  movea 0x32,r0,r11
ram:0007dc4a  br 0x0007dc50
ram:0007dc4c  LAB_ram_0007dc4c: movea -0x32,r0,r11
ram:0007dc50  LAB_ram_0007dc50: mov r10,r16
ram:0007dc52  mov r11,r15
ram:0007dc54  mov r15,r14
ram:0007dc56  add r16,r14
ram:0007dc58  movea 0x64,r0,r12
ram:0007dc5c  mov r14,r13
ram:0007dc5e  divh r12,r13
ram:0007dc60  mov r13,r11
ram:0007dc62  sxh r11
ram:0007dc64  mov r11,r27
ram:0007dc66  mov r29,r6
ram:0007dc68  mov 0x0,r7
ram:0007dc6a  mov 0x0,r8
ram:0007dc6c  jarl 0x0008bf60,lp
ram:0007dc70  mov r29,r6
ram:0007dc72  mov 0xd6714,r7
ram:0007dc78  jarl 0x0008c312,lp
ram:0007dc7c  mov r29,r6
ram:0007dc7e  mov 0x0,r7
ram:0007dc80  mov 0xd,r8
ram:0007dc82  jarl 0x0008c466,lp
ram:0007dc86  mov r28,r6
ram:0007dc88  ld.bu 0x2[sp],r10
ram:0007dc8c  mov r10,r8
ram:0007dc8e  ld.bu 0x3[sp],r17
ram:0007dc92  mov r17,r9
ram:0007dc94  mov 0xd6734,r7
ram:0007dc9a  jarl 0x000bd96e,lp
ram:0007dc9e  mov r29,r6
ram:0007dca0  mov r28,r7
ram:0007dca2  jarl 0x0008c312,lp
ram:0007dca6  mov r29,r6
ram:0007dca8  mov 0x1,r7
ram:0007dcaa  mov 0xe,r8
ram:0007dcac  jarl 0x0008c466,lp
ram:0007dcb0  mov r29,r6
ram:0007dcb2  mov 0xd6724,r7
ram:0007dcb8  jarl 0x0008c312,lp
ram:0007dcbc  mov r29,r6
ram:0007dcbe  mov 0x0,r7
ram:0007dcc0  jarl 0x0008c612,lp
ram:0007dcc4  mov r28,r6
ram:0007dcc6  mov r27,r16
ram:0007dcc8  mov r16,r8
ram:0007dcca  mov 0xd671c,r7
ram:0007dcd0  movea 0xb0,r0,r9
ram:0007dcd4  jarl 0x000bd96e,lp
ram:0007dcd8  mov r29,r6
ram:0007dcda  mov r28,r7
ram:0007dcdc  jarl 0x0008c312,lp
ram:0007dce0  ld.w 0x50[sp],lp
ram:0007dce4  ld.w 0x44[sp],r29
ram:0007dce8  ld.w 0x48[sp],r28
ram:0007dcec  ld.w 0x4c[sp],r27
ram:0007dcf0  addi 0x54,sp,sp
ram:0007dcf4  jmp [lp]
*/

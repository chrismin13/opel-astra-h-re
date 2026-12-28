// FUN_ram_000bc38a @ ram:000bc38a  (176 bytes)

int FUN_ram_000bc38a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = DAT_ram_01002a1c;
  if (DAT_ram_01045e18 == 0) {
    uVar6 = DAT_ram_01045e14[1];
    uVar5 = *DAT_ram_01045e14;
    uVar3 = DAT_ram_01045e14[2];
  }
  else {
    iVar4 = FUN_ram_000bb8f4();
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    uVar6 = *(undefined4 *)(iVar4 + 0x20);
    uVar3 = *(undefined4 *)(iVar4 + 0x24);
  }
  sVar2 = FUN_ram_000bc202(param_1,param_2,param_3,param_4,param_5,*(undefined4 *)(iVar1 + 0x38),
                           uVar5,uVar6,uVar3);
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000bc38a  addi -0x30,sp,sp
ram:000bc38e  st.w lp,0x2c[sp]
ram:000bc392  st.w r27,0x1c[sp]
ram:000bc396  mov r7,r27
ram:000bc398  st.w r26,0x20[sp]
ram:000bc39c  mov r8,r26
ram:000bc39e  st.w r25,0x24[sp]
ram:000bc3a2  mov r9,r25
ram:000bc3a4  st.w r24,0x28[sp]
ram:000bc3a8  st.w r29,0x14[sp]
ram:000bc3ac  st.w r28,0x18[sp]
ram:000bc3b0  mov r6,r28
ram:000bc3b2  movhi 0x104,r0,r6
ram:000bc3b6  ld.h 0x5e18[r6],r6
ram:000bc3ba  ld.w 0x30[sp],r24
ram:000bc3be  movhi 0x100,r0,r29
ram:000bc3c2  ld.w 0x2a1c[r29],r29
ram:000bc3c6  cmp r0,r6
ram:000bc3c8  bne 0x000bc3e0
ram:000bc3ca  movhi 0x104,r0,r10
ram:000bc3ce  ld.w 0x5e14[r10],r10
ram:000bc3d2  ld.w 0x4[r10],r12
ram:000bc3d6  ld.w 0x0[r10],r11
ram:000bc3da  ld.w 0x8[r10],r10
ram:000bc3de  br 0x000bc3f0
ram:000bc3e0  LAB_ram_000bc3e0: jarl 0x000bb8f4,lp
ram:000bc3e4  ld.w 0x1c[r10],r11
ram:000bc3e8  ld.w 0x20[r10],r12
ram:000bc3ec  ld.w 0x24[r10],r10
ram:000bc3f0  LAB_ram_000bc3f0: mov r28,r6
ram:000bc3f2  st.w r24,0x0[sp]
ram:000bc3f6  ld.w 0x38[r29],r15
ram:000bc3fa  mov r27,r7
ram:000bc3fc  mov r26,r8
ram:000bc3fe  mov r25,r9
ram:000bc400  st.w r15,0x4[sp]
ram:000bc404  st.w r11,0x8[sp]
ram:000bc408  st.w r12,0xc[sp]
ram:000bc40c  st.w r10,0x10[sp]
ram:000bc410  jarl 0x000bc202,lp
ram:000bc414  ld.w 0x24[sp],r25
ram:000bc418  ld.w 0x20[sp],r26
ram:000bc41c  ld.w 0x2c[sp],lp
ram:000bc420  ld.w 0x14[sp],r29
ram:000bc424  ld.w 0x18[sp],r28
ram:000bc428  ld.w 0x1c[sp],r27
ram:000bc42c  ld.w 0x28[sp],r24
ram:000bc430  shl 0x10,r10
ram:000bc432  sar 0x10,r10
ram:000bc434  addi 0x30,sp,sp
ram:000bc438  jmp [lp]
*/

// FUN_ram_0007e332 @ ram:0007e332  (234 bytes)

void FUN_ram_0007e332(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"TC-Inst:");
  FUN_ram_0008baa0(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_00074886(uVar1);
  FUN_ram_00081780(uVar1,&uStack_51,&uStack_50,0);
  FUN_ram_000bcaae(auStack_4c,"%2d.%01d%s",uStack_51,uStack_50,&DAT_ram_000d5858);
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0x14);
  FUN_ram_0008b94c(param_2,"RC-Inst:");
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_00074886(uVar1);
  FUN_ram_00081780(uVar1,&uStack_51,&uStack_50,3);
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_000bcaae(auStack_4c,"%2d.%01d",uStack_51,uStack_50);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007e332  addi -0x58,sp,sp
ram:0007e336  st.w lp,0x54[sp]
ram:0007e33a  st.w r28,0x50[sp]
ram:0007e33e  st.w r29,0x4c[sp]
ram:0007e342  mov r7,r29
ram:0007e344  movea 0xc,sp,r28
ram:0007e348  mov r29,r6
ram:0007e34a  mov 0x0,r7
ram:0007e34c  mov 0x0,r8
ram:0007e34e  jarl 0x0008b59a,lp
ram:0007e352  mov r29,r6
ram:0007e354  mov 0xd585c,r7
ram:0007e35a  jarl 0x0008b94c,lp
ram:0007e35e  mov r29,r6
ram:0007e360  mov 0x0,r7
ram:0007e362  mov 0xe,r8
ram:0007e364  jarl 0x0008baa0,lp
ram:0007e368  st.b r0,0x7[sp]
ram:0007e36c  st.w r0,0x8[sp]
ram:0007e370  jarl 0x000732d2,lp
ram:0007e374  mov r10,r6
ram:0007e376  jarl 0x00074886,lp
ram:0007e37a  mov r10,r6
ram:0007e37c  movea 0x7,sp,r7
ram:0007e380  movea 0x8,sp,r8
ram:0007e384  mov 0x0,r9
ram:0007e386  jarl 0x00081780,lp
ram:0007e38a  mov r28,r6
ram:0007e38c  ld.bu 0x7[sp],r17
ram:0007e390  mov r17,r8
ram:0007e392  ld.w 0x8[sp],r9
ram:0007e396  mov 0xd5858,r16
ram:0007e39c  st.w r16,0x0[sp]
ram:0007e3a0  mov 0xd5868,r7
ram:0007e3a6  jarl 0x000bcaae,lp
ram:0007e3aa  mov r29,r6
ram:0007e3ac  mov r28,r7
ram:0007e3ae  jarl 0x0008b94c,lp
ram:0007e3b2  mov r29,r6
ram:0007e3b4  mov 0x1,r7
ram:0007e3b6  movea 0x14,r0,r8
ram:0007e3ba  jarl 0x0008baa0,lp
ram:0007e3be  mov r29,r6
ram:0007e3c0  mov 0xd5874,r7
ram:0007e3c6  jarl 0x0008b94c,lp
ram:0007e3ca  jarl 0x000732d2,lp
ram:0007e3ce  mov r10,r6
ram:0007e3d0  jarl 0x00074886,lp
ram:0007e3d4  mov r10,r6
ram:0007e3d6  movea 0x7,sp,r7
ram:0007e3da  movea 0x8,sp,r8
ram:0007e3de  mov 0x3,r9
ram:0007e3e0  jarl 0x00081780,lp
ram:0007e3e4  mov r29,r6
ram:0007e3e6  mov 0x0,r7
ram:0007e3e8  jarl 0x0008bc4c,lp
ram:0007e3ec  mov r28,r6
ram:0007e3ee  ld.bu 0x7[sp],r15
ram:0007e3f2  mov r15,r8
ram:0007e3f4  ld.w 0x8[sp],r9
ram:0007e3f8  mov 0xd5880,r7
ram:0007e3fe  jarl 0x000bcaae,lp
ram:0007e402  mov r29,r6
ram:0007e404  mov r28,r7
ram:0007e406  jarl 0x0008b94c,lp
ram:0007e40a  ld.w 0x54[sp],lp
ram:0007e40e  ld.w 0x4c[sp],r29
ram:0007e412  ld.w 0x50[sp],r28
ram:0007e416  addi 0x58,sp,sp
ram:0007e41a  jmp [lp]
*/

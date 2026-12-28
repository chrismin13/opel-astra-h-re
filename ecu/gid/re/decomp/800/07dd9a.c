// FUN_ram_0007dd9a @ ram:0007dd9a  (308 bytes)

void FUN_ram_0007dd9a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_57;
  undefined1 uStack_56;
  char cStack_55;
  undefined4 uStack_54;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  uVar1 = FUN_ram_000732d2();
  iVar2 = FUN_ram_0007487e(uVar1);
  (**(code **)(*(int *)(iVar2 + 100) + 0x24))
            (*(short *)(*(int *)(iVar2 + 100) + 0x20) + iVar2,&uStack_54);
  iVar2 = FUN_ram_000bd606(uStack_54,&DAT_ram_000d578c);
  if ((iVar2 == 0) || (iVar2 = FUN_ram_000bd606(uStack_54,&DAT_ram_000d5780), iVar2 == 0)) {
    FUN_ram_000bcaae(auStack_50,"%s%cC",uStack_54,0xb0);
  }
  else {
    FUN_ram_000bcaae(auStack_50,&DAT_ram_000d5778,uStack_54);
  }
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Display:");
  FUN_ram_0008baa0(param_2,0,0x10);
  FUN_ram_0008b94c(param_2,auStack_50);
  FUN_ram_0007dfe4(param_1,&uStack_57,&uStack_56,&cStack_55);
  if (cStack_55 == '\0') {
    FUN_ram_000bcaae(auStack_50,&DAT_ram_000d577c);
  }
  else {
    FUN_ram_000bcaae(auStack_50,&DAT_ram_000d5794);
  }
  FUN_ram_0008baa0(param_2,1,0x12);
  FUN_ram_0008b94c(param_2,"Ice-Ack:");
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_0008b94c(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007dd9a  addi -0x58,sp,sp
ram:0007dd9e  st.w lp,0x54[sp]
ram:0007dda2  st.w r27,0x50[sp]
ram:0007dda6  st.w r28,0x4c[sp]
ram:0007ddaa  st.w r29,0x48[sp]
ram:0007ddae  mov r6,r27
ram:0007ddb0  mov r7,r29
ram:0007ddb2  st.b r0,0x8[sp]
ram:0007ddb6  movea 0x8,sp,r28
ram:0007ddba  jarl 0x000732d2,lp
ram:0007ddbe  mov r10,r6
ram:0007ddc0  jarl 0x0007487e,lp
ram:0007ddc4  mov r10,r11
ram:0007ddc6  ld.w 0x64[r11],r10
ram:0007ddca  addi 0x20,r10,r10
ram:0007ddce  ld.h 0x0[r10],r16
ram:0007ddd2  mov r16,r17
ram:0007ddd4  add r11,r17
ram:0007ddd6  mov r17,r6
ram:0007ddd8  movea 0x4,sp,r7
ram:0007dddc  ld.w 0x4[r10],r15
ram:0007dde0  mov 0x7dde8,lp
ram:0007dde6  jmp [r15]
ram:0007dde8  ld.w 0x4[sp],r6
ram:0007ddec  mov 0xd578c,r7
ram:0007ddf2  jarl 0x000bd606,lp
ram:0007ddf6  cmp r0,r10
ram:0007ddf8  be 0x0007de0c
ram:0007ddfa  ld.w 0x4[sp],r6
ram:0007ddfe  mov 0xd5780,r7
ram:0007de04  jarl 0x000bd606,lp
ram:0007de08  cmp r0,r10
ram:0007de0a  bne 0x0007de22
ram:0007de0c  LAB_ram_0007de0c: mov r28,r6
ram:0007de0e  ld.w 0x4[sp],r8
ram:0007de12  mov 0xd5784,r7
ram:0007de18  movea 0xb0,r0,r9
ram:0007de1c  jarl 0x000bcaae,lp
ram:0007de20  br 0x0007de32
ram:0007de22  LAB_ram_0007de22: mov r28,r6
ram:0007de24  ld.w 0x4[sp],r8
ram:0007de28  mov 0xd5778,r7
ram:0007de2e  jarl 0x000bcaae,lp
ram:0007de32  LAB_ram_0007de32: mov r29,r6
ram:0007de34  mov 0x0,r7
ram:0007de36  mov 0x0,r8
ram:0007de38  jarl 0x0008b59a,lp
ram:0007de3c  mov r29,r6
ram:0007de3e  mov 0xd5798,r7
ram:0007de44  jarl 0x0008b94c,lp
ram:0007de48  mov r29,r6
ram:0007de4a  mov 0x0,r7
ram:0007de4c  movea 0x10,r0,r8
ram:0007de50  jarl 0x0008baa0,lp
ram:0007de54  mov r29,r6
ram:0007de56  mov r28,r7
ram:0007de58  jarl 0x0008b94c,lp
ram:0007de5c  mov r27,r6
ram:0007de5e  movea 0x1,sp,r7
ram:0007de62  movea 0x2,sp,r8
ram:0007de66  movea 0x3,sp,r9
ram:0007de6a  jarl 0x0007dfe4,lp
ram:0007de6e  ld.bu 0x3[sp],r14
ram:0007de72  cmp r0,r14
ram:0007de74  be 0x0007de84
ram:0007de76  mov r28,r6
ram:0007de78  mov 0xd5794,r7
ram:0007de7e  jarl 0x000bcaae,lp
ram:0007de82  br 0x0007de90
ram:0007de84  LAB_ram_0007de84: mov r28,r6
ram:0007de86  mov 0xd577c,r7
ram:0007de8c  jarl 0x000bcaae,lp
ram:0007de90  LAB_ram_0007de90: mov r29,r6
ram:0007de92  mov 0x1,r7
ram:0007de94  movea 0x12,r0,r8
ram:0007de98  jarl 0x0008baa0,lp
ram:0007de9c  mov r29,r6
ram:0007de9e  mov 0xd57a4,r7
ram:0007dea4  jarl 0x0008b94c,lp
ram:0007dea8  mov r29,r6
ram:0007deaa  mov 0x0,r7
ram:0007deac  jarl 0x0008bc4c,lp
ram:0007deb0  mov r29,r6
ram:0007deb2  mov r28,r7
ram:0007deb4  jarl 0x0008b94c,lp
ram:0007deb8  ld.w 0x54[sp],lp
ram:0007debc  ld.w 0x48[sp],r29
ram:0007dec0  ld.w 0x4c[sp],r28
ram:0007dec4  ld.w 0x50[sp],r27
ram:0007dec8  addi 0x58,sp,sp
ram:0007decc  jmp [lp]
*/

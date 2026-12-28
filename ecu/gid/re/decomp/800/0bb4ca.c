// FUN_ram_000bb4ca @ ram:000bb4ca  (176 bytes)

int FUN_ram_000bb4ca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = DAT_ram_01002a18;
  if (DAT_ram_010454ec == 0) {
    uVar6 = DAT_ram_010454e8[1];
    uVar5 = *DAT_ram_010454e8;
    uVar3 = DAT_ram_010454e8[2];
  }
  else {
    iVar4 = FUN_ram_000baa34();
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    uVar6 = *(undefined4 *)(iVar4 + 0x20);
    uVar3 = *(undefined4 *)(iVar4 + 0x24);
  }
  sVar2 = FUN_ram_000bb342(param_1,param_2,param_3,param_4,param_5,*(undefined4 *)(iVar1 + 0x38),
                           uVar5,uVar6,uVar3);
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000bb4ca  addi -0x30,sp,sp
ram:000bb4ce  st.w lp,0x2c[sp]
ram:000bb4d2  st.w r27,0x1c[sp]
ram:000bb4d6  mov r7,r27
ram:000bb4d8  st.w r26,0x20[sp]
ram:000bb4dc  mov r8,r26
ram:000bb4de  st.w r25,0x24[sp]
ram:000bb4e2  mov r9,r25
ram:000bb4e4  st.w r24,0x28[sp]
ram:000bb4e8  st.w r29,0x14[sp]
ram:000bb4ec  st.w r28,0x18[sp]
ram:000bb4f0  mov r6,r28
ram:000bb4f2  movhi 0x104,r0,r6
ram:000bb4f6  ld.h 0x54ec[r6],r6
ram:000bb4fa  ld.w 0x30[sp],r24
ram:000bb4fe  movhi 0x100,r0,r29
ram:000bb502  ld.w 0x2a18[r29],r29
ram:000bb506  cmp r0,r6
ram:000bb508  bne 0x000bb520
ram:000bb50a  movhi 0x104,r0,r10
ram:000bb50e  ld.w 0x54e8[r10],r10
ram:000bb512  ld.w 0x4[r10],r12
ram:000bb516  ld.w 0x0[r10],r11
ram:000bb51a  ld.w 0x8[r10],r10
ram:000bb51e  br 0x000bb530
ram:000bb520  LAB_ram_000bb520: jarl 0x000baa34,lp
ram:000bb524  ld.w 0x1c[r10],r11
ram:000bb528  ld.w 0x20[r10],r12
ram:000bb52c  ld.w 0x24[r10],r10
ram:000bb530  LAB_ram_000bb530: mov r28,r6
ram:000bb532  st.w r24,0x0[sp]
ram:000bb536  ld.w 0x38[r29],r15
ram:000bb53a  mov r27,r7
ram:000bb53c  mov r26,r8
ram:000bb53e  mov r25,r9
ram:000bb540  st.w r15,0x4[sp]
ram:000bb544  st.w r11,0x8[sp]
ram:000bb548  st.w r12,0xc[sp]
ram:000bb54c  st.w r10,0x10[sp]
ram:000bb550  jarl 0x000bb342,lp
ram:000bb554  ld.w 0x24[sp],r25
ram:000bb558  ld.w 0x20[sp],r26
ram:000bb55c  ld.w 0x2c[sp],lp
ram:000bb560  ld.w 0x14[sp],r29
ram:000bb564  ld.w 0x18[sp],r28
ram:000bb568  ld.w 0x1c[sp],r27
ram:000bb56c  ld.w 0x28[sp],r24
ram:000bb570  shl 0x10,r10
ram:000bb572  sar 0x10,r10
ram:000bb574  addi 0x30,sp,sp
ram:000bb578  jmp [lp]
*/

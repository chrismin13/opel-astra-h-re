// FUN_ram_0007e41c @ ram:0007e41c  (234 bytes)

void FUN_ram_0007e41c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"TC-Time:");
  FUN_ram_0008baa0(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_00074886(uVar1);
  FUN_ram_00081780(uVar1,&uStack_51,&uStack_50,1);
  FUN_ram_000bcaae(auStack_4c,"%2d.%1d%.4s",uStack_51,uStack_50,&DAT_ram_000d5894);
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0x14);
  FUN_ram_0008b94c(param_2,"RC-Time:");
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_00074886(uVar1);
  FUN_ram_00081780(uVar1,&uStack_51,&uStack_50,4);
  FUN_ram_000bcaae(auStack_4c,"%2d.%1d",uStack_51,uStack_50);
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007e41c  addi -0x58,sp,sp
ram:0007e420  st.w lp,0x54[sp]
ram:0007e424  st.w r28,0x50[sp]
ram:0007e428  st.w r29,0x4c[sp]
ram:0007e42c  mov r7,r29
ram:0007e42e  movea 0xc,sp,r28
ram:0007e432  mov r29,r6
ram:0007e434  mov 0x0,r7
ram:0007e436  mov 0x0,r8
ram:0007e438  jarl 0x0008b59a,lp
ram:0007e43c  mov r29,r6
ram:0007e43e  mov 0xd58a4,r7
ram:0007e444  jarl 0x0008b94c,lp
ram:0007e448  mov r29,r6
ram:0007e44a  mov 0x0,r7
ram:0007e44c  mov 0xe,r8
ram:0007e44e  jarl 0x0008baa0,lp
ram:0007e452  st.b r0,0x7[sp]
ram:0007e456  st.w r0,0x8[sp]
ram:0007e45a  jarl 0x000732d2,lp
ram:0007e45e  mov r10,r6
ram:0007e460  jarl 0x00074886,lp
ram:0007e464  mov r10,r6
ram:0007e466  movea 0x7,sp,r7
ram:0007e46a  movea 0x8,sp,r8
ram:0007e46e  mov 0x1,r9
ram:0007e470  jarl 0x00081780,lp
ram:0007e474  mov r28,r6
ram:0007e476  ld.bu 0x7[sp],r17
ram:0007e47a  mov r17,r8
ram:0007e47c  ld.w 0x8[sp],r9
ram:0007e480  mov 0xd5894,r16
ram:0007e486  st.w r16,0x0[sp]
ram:0007e48a  mov 0xd5898,r7
ram:0007e490  jarl 0x000bcaae,lp
ram:0007e494  mov r29,r6
ram:0007e496  mov r28,r7
ram:0007e498  jarl 0x0008b94c,lp
ram:0007e49c  mov r29,r6
ram:0007e49e  mov 0x1,r7
ram:0007e4a0  movea 0x14,r0,r8
ram:0007e4a4  jarl 0x0008baa0,lp
ram:0007e4a8  mov r29,r6
ram:0007e4aa  mov 0xd58b0,r7
ram:0007e4b0  jarl 0x0008b94c,lp
ram:0007e4b4  jarl 0x000732d2,lp
ram:0007e4b8  mov r10,r6
ram:0007e4ba  jarl 0x00074886,lp
ram:0007e4be  mov r10,r6
ram:0007e4c0  movea 0x7,sp,r7
ram:0007e4c4  movea 0x8,sp,r8
ram:0007e4c8  mov 0x4,r9
ram:0007e4ca  jarl 0x00081780,lp
ram:0007e4ce  mov r28,r6
ram:0007e4d0  ld.bu 0x7[sp],r15
ram:0007e4d4  mov r15,r8
ram:0007e4d6  ld.w 0x8[sp],r9
ram:0007e4da  mov 0xd588c,r7
ram:0007e4e0  jarl 0x000bcaae,lp
ram:0007e4e4  mov r29,r6
ram:0007e4e6  mov 0x0,r7
ram:0007e4e8  jarl 0x0008bc4c,lp
ram:0007e4ec  mov r29,r6
ram:0007e4ee  mov r28,r7
ram:0007e4f0  jarl 0x0008b94c,lp
ram:0007e4f4  ld.w 0x54[sp],lp
ram:0007e4f8  ld.w 0x4c[sp],r29
ram:0007e4fc  ld.w 0x50[sp],r28
ram:0007e500  addi 0x58,sp,sp
ram:0007e504  jmp [lp]
*/

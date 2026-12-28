// FUN_ram_0007db86 @ ram:0007db86  (224 bytes)

void FUN_ram_0007db86(undefined4 param_1,undefined4 param_2)

{
  char cStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  short sStack_52;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  sStack_52 = 0;
  FUN_ram_0007dfa0(param_1,&sStack_52);
  FUN_ram_000bcaae(auStack_50,"%3d%cC",(int)sStack_52,0xb0);
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Coolant:");
  FUN_ram_0008baa0(param_2,0,0x10);
  FUN_ram_0008b94c(param_2,auStack_50);
  FUN_ram_0007dfe4(param_1,&cStack_55,&uStack_54,&uStack_53);
  if (cStack_55 == '\0') {
    FUN_ram_000bcaae(auStack_50,&DAT_ram_000d571c);
  }
  else {
    FUN_ram_000bcaae(auStack_50,&DAT_ram_000d5728);
  }
  FUN_ram_0008baa0(param_2,1,0x12);
  FUN_ram_0008b94c(param_2,"Ice-Enable:");
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_0008b94c(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007db86  addi -0x58,sp,sp
ram:0007db8a  st.w lp,0x54[sp]
ram:0007db8e  st.w r27,0x50[sp]
ram:0007db92  st.w r28,0x4c[sp]
ram:0007db96  st.w r29,0x48[sp]
ram:0007db9a  mov r6,r27
ram:0007db9c  mov r7,r29
ram:0007db9e  st.b r0,0x8[sp]
ram:0007dba2  movea 0x8,sp,r28
ram:0007dba6  st.h r0,0x6[sp]
ram:0007dbaa  mov r27,r6
ram:0007dbac  movea 0x6,sp,r7
ram:0007dbb0  jarl 0x0007dfa0,lp
ram:0007dbb4  mov r28,r6
ram:0007dbb6  ld.h 0x6[sp],r17
ram:0007dbba  mov r17,r8
ram:0007dbbc  mov 0xd5720,r7
ram:0007dbc2  movea 0xb0,r0,r9
ram:0007dbc6  jarl 0x000bcaae,lp
ram:0007dbca  mov r29,r6
ram:0007dbcc  mov 0x0,r7
ram:0007dbce  mov 0x0,r8
ram:0007dbd0  jarl 0x0008b59a,lp
ram:0007dbd4  mov r29,r6
ram:0007dbd6  mov 0xd5738,r7
ram:0007dbdc  jarl 0x0008b94c,lp
ram:0007dbe0  mov r29,r6
ram:0007dbe2  mov 0x0,r7
ram:0007dbe4  movea 0x10,r0,r8
ram:0007dbe8  jarl 0x0008baa0,lp
ram:0007dbec  mov r29,r6
ram:0007dbee  mov r28,r7
ram:0007dbf0  jarl 0x0008b94c,lp
ram:0007dbf4  mov r27,r6
ram:0007dbf6  movea 0x3,sp,r7
ram:0007dbfa  movea 0x4,sp,r8
ram:0007dbfe  movea 0x5,sp,r9
ram:0007dc02  jarl 0x0007dfe4,lp
ram:0007dc06  ld.bu 0x3[sp],r16
ram:0007dc0a  cmp r0,r16
ram:0007dc0c  be 0x0007dc1c
ram:0007dc0e  mov r28,r6
ram:0007dc10  mov 0xd5728,r7
ram:0007dc16  jarl 0x000bcaae,lp
ram:0007dc1a  br 0x0007dc28
ram:0007dc1c  LAB_ram_0007dc1c: mov r28,r6
ram:0007dc1e  mov 0xd571c,r7
ram:0007dc24  jarl 0x000bcaae,lp
ram:0007dc28  LAB_ram_0007dc28: mov r29,r6
ram:0007dc2a  mov 0x1,r7
ram:0007dc2c  movea 0x12,r0,r8
ram:0007dc30  jarl 0x0008baa0,lp
ram:0007dc34  mov r29,r6
ram:0007dc36  mov 0xd572c,r7
ram:0007dc3c  jarl 0x0008b94c,lp
ram:0007dc40  mov r29,r6
ram:0007dc42  mov 0x0,r7
ram:0007dc44  jarl 0x0008bc4c,lp
ram:0007dc48  mov r29,r6
ram:0007dc4a  mov r28,r7
ram:0007dc4c  jarl 0x0008b94c,lp
ram:0007dc50  ld.w 0x54[sp],lp
ram:0007dc54  ld.w 0x48[sp],r29
ram:0007dc58  ld.w 0x4c[sp],r28
ram:0007dc5c  ld.w 0x50[sp],r27
ram:0007dc60  addi 0x58,sp,sp
ram:0007dc64  jmp [lp]
*/

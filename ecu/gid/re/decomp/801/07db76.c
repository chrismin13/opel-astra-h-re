// FUN_ram_0007db76 @ ram:0007db76  (148 bytes)

void FUN_ram_0007db76(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 auStack_4c [64];
  
  uStack_4e = 0;
  uStack_4d = 0;
  FUN_ram_00042d7e(0,&uStack_4e,&uStack_4d);
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Input:");
  FUN_ram_0008c466(param_2,0,0xd);
  FUN_ram_000bd96e(auStack_4c,"%2d.%01d%%",uStack_4e,uStack_4d);
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0xe);
  FUN_ram_0008c312(param_2,"U-Reference:");
  return;
}


/* ---- disassembly ----
ram:0007db76  addi -0x50,sp,sp
ram:0007db7a  st.w lp,0x4c[sp]
ram:0007db7e  st.w r28,0x48[sp]
ram:0007db82  st.w r29,0x44[sp]
ram:0007db86  mov r7,r29
ram:0007db88  st.b r0,0x2[sp]
ram:0007db8c  st.b r0,0x3[sp]
ram:0007db90  movea 0x4,sp,r28
ram:0007db94  mov 0x0,r6
ram:0007db96  movea 0x2,sp,r7
ram:0007db9a  movea 0x3,sp,r8
ram:0007db9e  jarl 0x00042d7e,lp
ram:0007dba2  mov r29,r6
ram:0007dba4  mov 0x0,r7
ram:0007dba6  mov 0x0,r8
ram:0007dba8  jarl 0x0008bf60,lp
ram:0007dbac  mov r29,r6
ram:0007dbae  mov 0xd66f0,r7
ram:0007dbb4  jarl 0x0008c312,lp
ram:0007dbb8  mov r29,r6
ram:0007dbba  mov 0x0,r7
ram:0007dbbc  mov 0xd,r8
ram:0007dbbe  jarl 0x0008c466,lp
ram:0007dbc2  mov r28,r6
ram:0007dbc4  ld.bu 0x2[sp],r17
ram:0007dbc8  mov r17,r8
ram:0007dbca  ld.bu 0x3[sp],r16
ram:0007dbce  mov r16,r9
ram:0007dbd0  mov 0xd66f8,r7
ram:0007dbd6  jarl 0x000bd96e,lp
ram:0007dbda  mov r29,r6
ram:0007dbdc  mov r28,r7
ram:0007dbde  jarl 0x0008c312,lp
ram:0007dbe2  mov r29,r6
ram:0007dbe4  mov 0x1,r7
ram:0007dbe6  mov 0xe,r8
ram:0007dbe8  jarl 0x0008c466,lp
ram:0007dbec  mov r29,r6
ram:0007dbee  mov 0xd6704,r7
ram:0007dbf4  jarl 0x0008c312,lp
ram:0007dbf8  ld.w 0x4c[sp],lp
ram:0007dbfc  ld.w 0x44[sp],r29
ram:0007dc00  ld.w 0x48[sp],r28
ram:0007dc04  addi 0x50,sp,sp
ram:0007dc08  jmp [lp]
*/

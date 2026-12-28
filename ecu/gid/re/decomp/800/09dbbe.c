// FUN_ram_0009dbbe @ ram:0009dbbe  (146 bytes)

void FUN_ram_0009dbbe(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [16];
  
  FUN_ram_000aaa22(&uStack_3b,&uStack_3a,&uStack_39);
  iVar1 = FUN_ram_000335a8(&DAT_ram_01003f7c);
  if (iVar1 == 0) {
    FUN_ram_000bcaae(auStack_18,"%2d:%02d",uStack_3b,uStack_3a);
  }
  else {
    FUN_ram_000bcaae(auStack_18,"%2d!%02d",uStack_3b,uStack_3a);
  }
  uVar2 = FUN_ram_0008bf76(param_1 + 0x127c,auStack_38,auStack_18);
  FUN_ram_0008bce6(param_1 + 0x127c,auStack_38,uVar2);
  return;
}


/* ---- disassembly ----
ram:0009dbbe  addi -0x3c,sp,sp
ram:0009dbc2  st.w lp,0x38[sp]
ram:0009dbc6  st.w r29,0x34[sp]
ram:0009dbca  mov r6,r29
ram:0009dbcc  mov 0x0,r10
ram:0009dbce  movea 0x1,sp,r6
ram:0009dbd2  movea 0x2,sp,r7
ram:0009dbd6  movea 0x3,sp,r8
ram:0009dbda  jarl 0x000aaa22,lp
ram:0009dbde  mov 0x1003f7c,r6
ram:0009dbe4  jarl 0x000335a8,lp
ram:0009dbe8  cmp r0,r10
ram:0009dbea  be 0x0009dc08
ram:0009dbec  movea 0x24,sp,r6
ram:0009dbf0  ld.bu 0x1[sp],r17
ram:0009dbf4  mov r17,r8
ram:0009dbf6  ld.bu 0x2[sp],r16
ram:0009dbfa  mov r16,r9
ram:0009dbfc  mov 0xda140,r7
ram:0009dc02  jarl 0x000bcaae,lp
ram:0009dc06  br 0x0009dc22
ram:0009dc08  LAB_ram_0009dc08: movea 0x24,sp,r6
ram:0009dc0c  ld.bu 0x1[sp],r15
ram:0009dc10  mov r15,r8
ram:0009dc12  ld.bu 0x2[sp],r14
ram:0009dc16  mov r14,r9
ram:0009dc18  mov 0xda14c,r7
ram:0009dc1e  jarl 0x000bcaae,lp
ram:0009dc22  LAB_ram_0009dc22: movea 0x127c,r29,r6
ram:0009dc26  movea 0x4,sp,r7
ram:0009dc2a  movea 0x24,sp,r8
ram:0009dc2e  jarl 0x0008bf76,lp
ram:0009dc32  movea 0x127c,r29,r6
ram:0009dc36  mov r10,r13
ram:0009dc38  mov r13,r8
ram:0009dc3a  movea 0x4,sp,r7
ram:0009dc3e  jarl 0x0008bce6,lp
ram:0009dc42  ld.w 0x38[sp],lp
ram:0009dc46  ld.w 0x34[sp],r29
ram:0009dc4a  addi 0x3c,sp,sp
ram:0009dc4e  jmp [lp]
*/

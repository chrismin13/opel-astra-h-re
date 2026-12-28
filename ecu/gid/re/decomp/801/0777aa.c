// FUN_ram_000777aa @ ram:000777aa  (228 bytes)

void FUN_ram_000777aa(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_10 [4];
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::PrintValueString()+++\n");
  uVar1 = FUN_ram_00077386(param_1);
  uVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_10);
  if (uVar2 == 0) {
    FUN_ram_0007788e(param_1,uVar1);
  }
  else if (uVar2 == 1) {
    FUN_ram_000782bc(param_1,&DAT_ram_000d5588);
    FUN_ram_00077dda(param_1,0,0);
  }
  else if (uVar2 < 3) {
    FUN_ram_000782bc(param_1,&DAT_ram_000d5584);
    FUN_ram_00077dda(param_1,0,0);
  }
  else if (uVar2 == 3) {
    FUN_ram_000782bc(param_1,&DAT_ram_000d5586);
    FUN_ram_00077dda(param_1,0,0);
  }
  else {
    FUN_ram_000711e2(param_1,0,"Unknown OAT value state.");
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::PrintValueString()---\n");
  return;
}


/* ---- disassembly ----
ram:000777aa  add -0x10,sp
ram:000777ac  st.w lp,0xc[sp]
ram:000777b0  st.w r28,0x8[sp]
ram:000777b4  st.w r29,0x4[sp]
ram:000777b8  mov r6,r29
ram:000777ba  mov 0xf,r6
ram:000777bc  movea 0x20,r0,r7
ram:000777c0  jarl 0x0002ea78,lp
ram:000777c4  mov 0xd5590,r6
ram:000777ca  jarl 0x0002eac0,lp
ram:000777ce  mov r29,r6
ram:000777d0  jarl 0x00077386,lp
ram:000777d4  mov r10,r28
ram:000777d6  ld.w 0x64[r29],r10
ram:000777da  addi 0x20,r10,r10
ram:000777de  ld.h 0x0[r10],r16
ram:000777e2  mov r16,r17
ram:000777e4  add r29,r17
ram:000777e6  mov r17,r6
ram:000777e8  movea 0x0,sp,r7
ram:000777ec  ld.w 0x4[r10],r15
ram:000777f0  mov 0x777f8,lp
ram:000777f6  jmp [r15]
ram:000777f8  cmp 0x1,r10
ram:000777fa  bc 0x00077806
ram:000777fc  be 0x00077812
ram:000777fe  cmp 0x3,r10
ram:00077800  bc 0x0007782a
ram:00077802  be 0x00077842
ram:00077804  br 0x0007785a
ram:00077806  LAB_ram_00077806: mov r29,r6
ram:00077808  mov r28,r14
ram:0007780a  mov r14,r7
ram:0007780c  jarl 0x0007788e,lp
ram:00077810  br 0x00077868
ram:00077812  LAB_ram_00077812: mov r29,r6
ram:00077814  mov 0xd5588,r7
ram:0007781a  jarl 0x000782bc,lp
ram:0007781e  mov r29,r6
ram:00077820  mov 0x0,r7
ram:00077822  mov 0x0,r8
ram:00077824  jarl 0x00077dda,lp
ram:00077828  br 0x00077868
ram:0007782a  LAB_ram_0007782a: mov r29,r6
ram:0007782c  mov 0xd5584,r7
ram:00077832  jarl 0x000782bc,lp
ram:00077836  mov r29,r6
ram:00077838  mov 0x0,r7
ram:0007783a  mov 0x0,r8
ram:0007783c  jarl 0x00077dda,lp
ram:00077840  br 0x00077868
ram:00077842  LAB_ram_00077842: mov r29,r6
ram:00077844  mov 0xd5586,r7
ram:0007784a  jarl 0x000782bc,lp
ram:0007784e  mov r29,r6
ram:00077850  mov 0x0,r7
ram:00077852  mov 0x0,r8
ram:00077854  jarl 0x00077dda,lp
ram:00077858  br 0x00077868
ram:0007785a  LAB_ram_0007785a: mov r29,r6
ram:0007785c  mov 0x0,r7
ram:0007785e  mov 0xd55c8,r8
ram:00077864  jarl 0x000711e2,lp
ram:00077868  LAB_ram_00077868: mov 0xf,r6
ram:0007786a  movea 0x20,r0,r7
ram:0007786e  jarl 0x0002ea78,lp
ram:00077872  mov 0xd55ac,r6
ram:00077878  jarl 0x0002eac0,lp
ram:0007787c  ld.w 0xc[sp],lp
ram:00077880  ld.w 0x4[sp],r29
ram:00077884  ld.w 0x8[sp],r28
ram:00077888  addi 0x10,sp,sp
ram:0007788c  jmp [lp]
*/

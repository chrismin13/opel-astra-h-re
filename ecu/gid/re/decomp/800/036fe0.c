// FUN_ram_00036fe0 @ ram:00036fe0  (126 bytes)

void FUN_ram_00036fe0(undefined4 param_1)

{
  int iVar1;
  undefined1 uStack_d;
  undefined1 auStack_c [4];
  
  iVar1 = FUN_ram_00037614(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_ram_000374c6(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0003ae44(0x1a,6,auStack_c);
      if (iVar1 == 0) {
        uStack_d = 1;
        FUN_ram_0002ef40("ParkHeater timer wakeup\n");
        FUN_ram_0003aa74(0x1a,10000,6);
        FUN_ram_0003a638(0x9c,&uStack_d,1);
      }
    }
    else {
      FUN_ram_0002ef40("OAT timer wakeup\n");
      FUN_ram_00037512(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00036fe0  add -0x10,sp
ram:00036fe2  st.w lp,0xc[sp]
ram:00036fe6  st.w r29,0x8[sp]
ram:00036fea  mov r6,r29
ram:00036fec  mov r29,r6
ram:00036fee  jarl 0x00037614,lp
ram:00036ff2  cmp r0,r10
ram:00036ff4  be 0x00037050
ram:00036ff6  mov r29,r6
ram:00036ff8  jarl 0x000374c6,lp
ram:00036ffc  cmp r0,r10
ram:00036ffe  be 0x00037012
ram:00037000  mov 0xc5df8,r6
ram:00037006  jarl 0x0002ef40,lp
ram:0003700a  mov r29,r6
ram:0003700c  jarl 0x00037512,lp
ram:00037010  br 0x00037050
ram:00037012  LAB_ram_00037012: movea 0x1a,r0,r6
ram:00037016  mov 0x6,r7
ram:00037018  movea 0x4,sp,r8
ram:0003701c  jarl 0x0003ae44,lp
ram:00037020  cmp r0,r10
ram:00037022  bne 0x00037050
ram:00037024  mov 0x1,r17
ram:00037026  st.b r17,0x3[sp]
ram:0003702a  mov 0xc5e0c,r6
ram:00037030  jarl 0x0002ef40,lp
ram:00037034  movea 0x1a,r0,r6
ram:00037038  movea 0x2710,r0,r7
ram:0003703c  mov 0x6,r8
ram:0003703e  jarl 0x0003aa74,lp
ram:00037042  movea 0x3,sp,r7
ram:00037046  movea 0x9c,r0,r6
ram:0003704a  mov 0x1,r8
ram:0003704c  jarl 0x0003a638,lp
ram:00037050  LAB_ram_00037050: ld.w 0xc[sp],lp
ram:00037054  ld.w 0x8[sp],r29
ram:00037058  addi 0x10,sp,sp
ram:0003705c  jmp [lp]
*/

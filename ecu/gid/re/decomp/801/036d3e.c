// FUN_ram_00036d3e @ ram:00036d3e  (126 bytes)

void FUN_ram_00036d3e(undefined4 param_1)

{
  int iVar1;
  undefined1 uStack_d;
  undefined1 auStack_c [4];
  
  iVar1 = FUN_ram_00037372(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_ram_00037224(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0003abae(0x1a,6,auStack_c);
      if (iVar1 == 0) {
        uStack_d = 1;
        FUN_ram_0002ec9e("ParkHeater timer wakeup\n");
        FUN_ram_0003a7de(0x1a,10000,6);
        FUN_ram_0003a3a2(0x9c,&uStack_d,1);
      }
    }
    else {
      FUN_ram_0002ec9e("OAT timer wakeup\n");
      FUN_ram_00037270(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00036d3e  add -0x10,sp
ram:00036d40  st.w lp,0xc[sp]
ram:00036d44  st.w r29,0x8[sp]
ram:00036d48  mov r6,r29
ram:00036d4a  mov r29,r6
ram:00036d4c  jarl 0x00037372,lp
ram:00036d50  cmp r0,r10
ram:00036d52  be 0x00036dae
ram:00036d54  mov r29,r6
ram:00036d56  jarl 0x00037224,lp
ram:00036d5a  cmp r0,r10
ram:00036d5c  be 0x00036d70
ram:00036d5e  mov 0xc6c50,r6
ram:00036d64  jarl 0x0002ec9e,lp
ram:00036d68  mov r29,r6
ram:00036d6a  jarl 0x00037270,lp
ram:00036d6e  br 0x00036dae
ram:00036d70  LAB_ram_00036d70: movea 0x1a,r0,r6
ram:00036d74  mov 0x6,r7
ram:00036d76  movea 0x4,sp,r8
ram:00036d7a  jarl 0x0003abae,lp
ram:00036d7e  cmp r0,r10
ram:00036d80  bne 0x00036dae
ram:00036d82  mov 0x1,r17
ram:00036d84  st.b r17,0x3[sp]
ram:00036d88  mov 0xc6c64,r6
ram:00036d8e  jarl 0x0002ec9e,lp
ram:00036d92  movea 0x1a,r0,r6
ram:00036d96  movea 0x2710,r0,r7
ram:00036d9a  mov 0x6,r8
ram:00036d9c  jarl 0x0003a7de,lp
ram:00036da0  movea 0x3,sp,r7
ram:00036da4  movea 0x9c,r0,r6
ram:00036da8  mov 0x1,r8
ram:00036daa  jarl 0x0003a3a2,lp
ram:00036dae  LAB_ram_00036dae: ld.w 0xc[sp],lp
ram:00036db2  ld.w 0x8[sp],r29
ram:00036db6  addi 0x10,sp,sp
ram:00036dba  jmp [lp]
*/

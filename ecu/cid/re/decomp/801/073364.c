// FuBC_GetValue @ ram:00073364  (114 bytes)

/* Value text of BC n, function m */

undefined4 FuBC_GetValue(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 4;
  iVar1 = *(int *)((param_3 & 0xff) * 4 + param_1 + 0x74);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("Invalid BoardComputer pointer\n");
  }
  else {
    uVar2 = CBoardComputer_GetValue(iVar1,param_2,param_4);
  }
  iVar1 = FuBC_IsBcEnabled(param_1);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00073364  add -0xc,sp
ram:00073366  st.w lp,0x8[sp]
ram:0007336a  st.w r28,0x4[sp]
ram:0007336e  st.w r29,0x0[sp]
ram:00073372  mov r6,r28
ram:00073374  mov r7,r11
ram:00073376  mov 0x4,r29
ram:00073378  mov r8,r17
ram:0007337a  zxb r17
ram:0007337c  mov r17,r10
ram:0007337e  mov r10,r15
ram:00073380  shl 0x2,r15
ram:00073382  mov r15,r16
ram:00073384  movea 0x74,r28,r13
ram:00073388  mov r16,r14
ram:0007338a  add r13,r14
ram:0007338c  ld.w 0x0[r14],r10
ram:00073390  cmp r0,r10
ram:00073392  be 0x000733a2
ram:00073394  mov r10,r6
ram:00073396  mov r11,r7
ram:00073398  mov r9,r8
ram:0007339a  jarl 0x0006fbd2,lp
ram:0007339e  mov r10,r29
ram:000733a0  br 0x000733b4
ram:000733a2  LAB_ram_000733a2: mov 0xf,r6
ram:000733a4  mov 0x1,r7
ram:000733a6  jarl 0x0002e1e8,lp
ram:000733aa  mov 0xd0250,r6
ram:000733b0  jarl 0x0002e230,lp
ram:000733b4  LAB_ram_000733b4: mov r28,r6
ram:000733b6  jarl 0x00073454,lp
ram:000733ba  mov r10,r11
ram:000733bc  cmp r0,r11
ram:000733be  bne 0x000733c2
ram:000733c0  mov 0x3,r29
ram:000733c2  LAB_ram_000733c2: mov r29,r11
ram:000733c4  mov r11,r10
ram:000733c6  ld.w 0x8[sp],lp
ram:000733ca  ld.w 0x0[sp],r29
ram:000733ce  ld.w 0x4[sp],r28
ram:000733d2  add 0xc,sp
ram:000733d4  jmp [lp]
*/

// FUN_ram_000b732a @ ram:000b732a  (150 bytes)

void FUN_ram_000b732a(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uVar1 = FUN_ram_000b7518(4);
  param_3 = param_3 + DAT_ram_010454e0;
  param_1 = param_1 + DAT_ram_010454e0;
  local_20 = (undefined2)param_1;
  uStack_1c = (undefined2)param_3;
  param_2 = param_2 + DAT_ram_010454e4;
  uStack_1e = (undefined2)param_2;
  param_4 = param_4 + DAT_ram_010454e4;
  uStack_1a = (undefined2)param_4;
  iVar2 = FUN_ram_000b960a(&local_20);
  while (iVar2 != 0) {
    FUN_ram_000b7548(param_1,param_2,param_3,param_4);
    iVar2 = FUN_ram_000b95b0();
  }
  FUN_ram_000b7518(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b732a  addi -0x20,sp,sp
ram:000b732e  st.w lp,0x1c[sp]
ram:000b7332  st.w r25,0x18[sp]
ram:000b7336  st.w r28,0xc[sp]
ram:000b733a  mov r7,r28
ram:000b733c  st.w r27,0x10[sp]
ram:000b7340  mov r8,r27
ram:000b7342  st.w r26,0x14[sp]
ram:000b7346  mov r9,r26
ram:000b7348  st.w r29,0x8[sp]
ram:000b734c  mov r6,r29
ram:000b734e  mov 0x4,r6
ram:000b7350  jarl 0x000b7518,lp
ram:000b7354  mov r10,r25
ram:000b7356  movhi 0x104,r0,r10
ram:000b735a  ld.w 0x54e0[r10],r10
ram:000b735e  movhi 0x104,r0,r11
ram:000b7362  ld.w 0x54e4[r11],r11
ram:000b7366  mov sp,r6
ram:000b7368  add r10,r27
ram:000b736a  add r10,r29
ram:000b736c  st.h r29,0x0[sp]
ram:000b7370  st.h r27,0x4[sp]
ram:000b7374  add r11,r28
ram:000b7376  st.h r28,0x2[sp]
ram:000b737a  add r11,r26
ram:000b737c  st.h r26,0x6[sp]
ram:000b7380  jarl 0x000b960a,lp
ram:000b7384  cmp r0,r10
ram:000b7386  be 0x000b739c
ram:000b7388  LAB_ram_000b7388: mov r29,r6
ram:000b738a  mov r28,r7
ram:000b738c  mov r27,r8
ram:000b738e  mov r26,r9
ram:000b7390  jarl 0x000b7548,lp
ram:000b7394  jarl 0x000b95b0,lp
ram:000b7398  cmp r0,r10
ram:000b739a  bne 0x000b7388
ram:000b739c  LAB_ram_000b739c: mov r25,r6
ram:000b739e  jarl 0x000b7518,lp
ram:000b73a2  ld.w 0x18[sp],r25
ram:000b73a6  ld.w 0x14[sp],r26
ram:000b73aa  ld.w 0x10[sp],r27
ram:000b73ae  ld.w 0xc[sp],r28
ram:000b73b2  ld.w 0x8[sp],r29
ram:000b73b6  ld.w 0x1c[sp],lp
ram:000b73ba  addi 0x20,sp,sp
ram:000b73be  jmp [lp]
*/

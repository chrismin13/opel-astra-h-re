// CSettingsScreen_GetPage @ ram:0009d252  (160 bytes)

/* Menu entry 1-6 to page number 0 time, 1 language, 2 units, 3 contrast, 5 day/night, 4 ignition
   logic */

void CSettingsScreen_GetPage(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  
  param_3 = param_3 & 0xff;
  iVar1 = CWodMenu_GetOpenEntry(param_1 + 0x6a0);
  if (iVar1 != 0) {
    param_3 = CWodMenu_GetOpenEntry(param_1 + 0x6a0);
  }
  if (param_3 < 3) {
    if (param_3 == 1) {
      *param_4 = 0;
      goto LAB_ram_0009d2d0;
    }
    if (param_3 == 2) {
      *param_4 = 1;
      goto LAB_ram_0009d2d0;
    }
  }
  else {
    if (param_3 < 4) {
      *param_4 = 2;
      goto LAB_ram_0009d2d0;
    }
    if (param_3 == 4) {
      *param_4 = 4;
      goto LAB_ram_0009d2d0;
    }
    if (param_3 == 5) {
      *param_4 = 3;
      goto LAB_ram_0009d2d0;
    }
  }
  *param_4 = DAT_ram_010c22d0;
LAB_ram_0009d2d0:
  DAT_ram_010c22d0 = *param_4;
  return;
}


/* ---- disassembly ----
ram:0009d252  add -0x10,sp
ram:0009d254  st.w lp,0xc[sp]
ram:0009d258  st.w r27,0x8[sp]
ram:0009d25c  st.w r28,0x4[sp]
ram:0009d260  st.w r29,0x0[sp]
ram:0009d264  mov r6,r27
ram:0009d266  mov r8,r28
ram:0009d268  zxb r28
ram:0009d26a  mov r9,r29
ram:0009d26c  movea 0x6a0,r27,r6
ram:0009d270  jarl 0x0008d372,lp
ram:0009d274  cmp r0,r10
ram:0009d276  be 0x0009d282
ram:0009d278  movea 0x6a0,r27,r6
ram:0009d27c  jarl 0x0008d372,lp
ram:0009d280  mov r10,r28
ram:0009d282  LAB_ram_0009d282: mov r28,r10
ram:0009d284  cmp 0x3,r10
ram:0009d286  bnc 0x0009d292
ram:0009d288  cmp 0x1,r10
ram:0009d28a  be 0x0009d29e
ram:0009d28c  cmp 0x2,r10
ram:0009d28e  be 0x0009d2a4
ram:0009d290  br 0x0009d2c4
ram:0009d292  LAB_ram_0009d292: cmp 0x4,r10
ram:0009d294  bc 0x0009d2ac
ram:0009d296  be 0x0009d2b4
ram:0009d298  cmp 0x5,r10
ram:0009d29a  be 0x0009d2bc
ram:0009d29c  br 0x0009d2c4
ram:0009d29e  LAB_ram_0009d29e: st.w r0,0x0[r29]
ram:0009d2a2  br 0x0009d2d0
ram:0009d2a4  LAB_ram_0009d2a4: mov 0x1,r17
ram:0009d2a6  st.w r17,0x0[r29]
ram:0009d2aa  br 0x0009d2d0
ram:0009d2ac  LAB_ram_0009d2ac: mov 0x2,r16
ram:0009d2ae  st.w r16,0x0[r29]
ram:0009d2b2  br 0x0009d2d0
ram:0009d2b4  LAB_ram_0009d2b4: mov 0x4,r15
ram:0009d2b6  st.w r15,0x0[r29]
ram:0009d2ba  br 0x0009d2d0
ram:0009d2bc  LAB_ram_0009d2bc: mov 0x3,r14
ram:0009d2be  st.w r14,0x0[r29]
ram:0009d2c2  br 0x0009d2d0
ram:0009d2c4  LAB_ram_0009d2c4: movhi 0x10c,r0,r19
ram:0009d2c8  ld.w 0x22d0[r19],r19
ram:0009d2cc  st.w r19,0x0[r29]
ram:0009d2d0  LAB_ram_0009d2d0: ld.w 0x0[r29],r19
ram:0009d2d4  movhi 0x10c,r0,r1
ram:0009d2d8  st.w r19,0x22d0[r1]
ram:0009d2dc  ld.w 0xc[sp],lp
ram:0009d2e0  ld.w 0x0[sp],r29
ram:0009d2e4  ld.w 0x4[sp],r28
ram:0009d2e8  ld.w 0x8[sp],r27
ram:0009d2ec  addi 0x10,sp,sp
ram:0009d2f0  jmp [lp]
*/

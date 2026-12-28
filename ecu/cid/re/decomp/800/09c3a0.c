// CSettingsScreen_GetPage @ ram:0009c3a0  (160 bytes)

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
      goto LAB_ram_0009c41e;
    }
    if (param_3 == 2) {
      *param_4 = 1;
      goto LAB_ram_0009c41e;
    }
  }
  else {
    if (param_3 < 4) {
      *param_4 = 2;
      goto LAB_ram_0009c41e;
    }
    if (param_3 == 4) {
      *param_4 = 4;
      goto LAB_ram_0009c41e;
    }
    if (param_3 == 5) {
      *param_4 = 3;
      goto LAB_ram_0009c41e;
    }
  }
  *param_4 = DAT_ram_010c19a8;
LAB_ram_0009c41e:
  DAT_ram_010c19a8 = *param_4;
  return;
}


/* ---- disassembly ----
ram:0009c3a0  add -0x10,sp
ram:0009c3a2  st.w lp,0xc[sp]
ram:0009c3a6  st.w r27,0x8[sp]
ram:0009c3aa  st.w r28,0x4[sp]
ram:0009c3ae  st.w r29,0x0[sp]
ram:0009c3b2  mov r6,r27
ram:0009c3b4  mov r8,r28
ram:0009c3b6  zxb r28
ram:0009c3b8  mov r9,r29
ram:0009c3ba  movea 0x6a0,r27,r6
ram:0009c3be  jarl 0x0008c8c4,lp
ram:0009c3c2  cmp r0,r10
ram:0009c3c4  be 0x0009c3d0
ram:0009c3c6  movea 0x6a0,r27,r6
ram:0009c3ca  jarl 0x0008c8c4,lp
ram:0009c3ce  mov r10,r28
ram:0009c3d0  LAB_ram_0009c3d0: mov r28,r10
ram:0009c3d2  cmp 0x3,r10
ram:0009c3d4  bnc 0x0009c3e0
ram:0009c3d6  cmp 0x1,r10
ram:0009c3d8  be 0x0009c3ec
ram:0009c3da  cmp 0x2,r10
ram:0009c3dc  be 0x0009c3f2
ram:0009c3de  br 0x0009c412
ram:0009c3e0  LAB_ram_0009c3e0: cmp 0x4,r10
ram:0009c3e2  bc 0x0009c3fa
ram:0009c3e4  be 0x0009c402
ram:0009c3e6  cmp 0x5,r10
ram:0009c3e8  be 0x0009c40a
ram:0009c3ea  br 0x0009c412
ram:0009c3ec  LAB_ram_0009c3ec: st.w r0,0x0[r29]
ram:0009c3f0  br 0x0009c41e
ram:0009c3f2  LAB_ram_0009c3f2: mov 0x1,r17
ram:0009c3f4  st.w r17,0x0[r29]
ram:0009c3f8  br 0x0009c41e
ram:0009c3fa  LAB_ram_0009c3fa: mov 0x2,r16
ram:0009c3fc  st.w r16,0x0[r29]
ram:0009c400  br 0x0009c41e
ram:0009c402  LAB_ram_0009c402: mov 0x4,r15
ram:0009c404  st.w r15,0x0[r29]
ram:0009c408  br 0x0009c41e
ram:0009c40a  LAB_ram_0009c40a: mov 0x3,r14
ram:0009c40c  st.w r14,0x0[r29]
ram:0009c410  br 0x0009c41e
ram:0009c412  LAB_ram_0009c412: movhi 0x10c,r0,r19
ram:0009c416  ld.w 0x19a8[r19],r19
ram:0009c41a  st.w r19,0x0[r29]
ram:0009c41e  LAB_ram_0009c41e: ld.w 0x0[r29],r19
ram:0009c422  movhi 0x10c,r0,r1
ram:0009c426  st.w r19,0x19a8[r1]
ram:0009c42a  ld.w 0xc[sp],lp
ram:0009c42e  ld.w 0x0[sp],r29
ram:0009c432  ld.w 0x4[sp],r28
ram:0009c436  ld.w 0x8[sp],r27
ram:0009c43a  addi 0x10,sp,sp
ram:0009c43e  jmp [lp]
*/

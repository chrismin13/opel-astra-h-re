// dpid_16_display_flags @ ram:000445d0  (314 bytes)

/* DPID 16 builder */

void dpid_16_display_flags(undefined1 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  short local_10;
  short sStack_e;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = FUN_ram_00042782();
  FUN_ram_00047b36(iVar2 + 10,&local_10);
  *param_1 = (char)((uint)(int)local_10 / 10);
  iVar2 = FUN_ram_00042782();
  FUN_ram_00047b40(iVar2 + 10,&sStack_e);
  param_1[1] = (char)((uint)(int)sStack_e / 10);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar3 = FUN_ram_0009f62e();
  bVar1 = FUN_ram_0009f716(uVar3);
  param_1[6] = bVar1 & 3;
  iVar2 = FUN_ram_00042782();
  if (*(char *)(iVar2 + 0xb9) != '\0') {
    param_1[6] = param_1[6] | 4;
  }
  iVar2 = FUN_ram_00042782();
  if ((*(char *)(iVar2 + 0xb8) == '\0') ||
     (iVar2 = FUN_ram_00042782(), *(char *)(iVar2 + 0x120) != '\0')) {
    bVar1 = 0;
  }
  else {
    bVar1 = 8;
  }
  param_1[6] = param_1[6] | bVar1;
  if (DAT_ram_010089b8 == 0) {
    param_1[6] = param_1[6] | 0x10;
  }
  if (DAT_ram_010089bc == 0) {
    param_1[6] = param_1[6] | 0x40;
  }
  if (DAT_ram_010089c0 == 2) {
    param_1[6] = param_1[6] | 0x80;
  }
  return;
}


/* ---- disassembly ----
ram:000445d0  add -0x10,sp
ram:000445d2  st.w lp,0xc[sp]
ram:000445d6  st.w r28,0x8[sp]
ram:000445da  st.w r29,0x4[sp]
ram:000445de  mov r6,r29
ram:000445e0  st.b r0,0x0[r29]
ram:000445e4  addi 0x1,r29,r17
ram:000445e8  st.b r0,0x0[r17]
ram:000445ec  jarl 0x00042782,lp
ram:000445f0  movea 0xa,r10,r6
ram:000445f4  movea 0x0,sp,r7
ram:000445f8  jarl 0x00047b36,lp
ram:000445fc  ld.h 0x0[sp],r16
ram:00044600  mov 0xa,r14
ram:00044602  mov r16,r13
ram:00044604  divh r14,r13
ram:00044606  mov r13,r15
ram:00044608  mov r15,r12
ram:0004460a  zxb r12
ram:0004460c  st.b r12,0x0[r29]
ram:00044610  jarl 0x00042782,lp
ram:00044614  movea 0xa,r10,r6
ram:00044618  movea 0x2,sp,r7
ram:0004461c  jarl 0x00047b40,lp
ram:00044620  addi 0x1,r29,r11
ram:00044624  ld.h 0x2[sp],r10
ram:00044628  mov 0xa,r16
ram:0004462a  mov r10,r15
ram:0004462c  divh r16,r15
ram:0004462e  mov r15,r17
ram:00044630  mov r17,r14
ram:00044632  zxb r14
ram:00044634  st.b r14,0x0[r11]
ram:00044638  addi 0x2,r29,r13
ram:0004463c  st.b r0,0x0[r13]
ram:00044640  addi 0x3,r29,r12
ram:00044644  st.b r0,0x0[r12]
ram:00044648  addi 0x4,r29,r11
ram:0004464c  st.b r0,0x0[r11]
ram:00044650  addi 0x5,r29,r10
ram:00044654  st.b r0,0x0[r10]
ram:00044658  addi 0x6,r29,r28
ram:0004465c  jarl 0x0009f62e,lp
ram:00044660  mov r10,r6
ram:00044662  jarl 0x0009f716,lp
ram:00044666  zxb r10
ram:00044668  andi 0x3,r10,r10
ram:0004466c  zxb r10
ram:0004466e  st.b r10,0x0[r28]
ram:00044672  jarl 0x00042782,lp
ram:00044676  ld.bu 0xb9[r10],r10
ram:0004467a  cmp r0,r10
ram:0004467c  be 0x00044688
ram:0004467e  addi 0x6,r29,r17
ram:00044682  mov r17,r16
ram:00044684  set1 0x2,0x0[r16]
ram:00044688  LAB_ram_00044688: jarl 0x00042782,lp
ram:0004468c  ld.bu 0xb8[r10],r10
ram:00044690  cmp r0,r10
ram:00044692  be 0x000446a4
ram:00044694  jarl 0x00042782,lp
ram:00044698  ld.bu 0x120[r10],r10
ram:0004469c  cmp r0,r10
ram:0004469e  bne 0x000446a4
ram:000446a0  mov 0x8,r10
ram:000446a2  br 0x000446a6
ram:000446a4  LAB_ram_000446a4: mov 0x0,r10
ram:000446a6  LAB_ram_000446a6: mov r10,r15
ram:000446a8  addi 0x6,r29,r14
ram:000446ac  ld.bu 0x0[r14],r13
ram:000446b0  or r15,r13
ram:000446b2  st.b r13,0x0[r14]
ram:000446b6  movhi 0x101,r0,r12
ram:000446ba  ld.w -0x7648[r12],r12
ram:000446be  cmp r0,r12
ram:000446c0  bne 0x000446cc
ram:000446c2  addi 0x6,r29,r11
ram:000446c6  mov r11,r10
ram:000446c8  set1 0x4,0x0[r10]
ram:000446cc  LAB_ram_000446cc: movhi 0x101,r0,r17
ram:000446d0  ld.w -0x7644[r17],r17
ram:000446d4  cmp r0,r17
ram:000446d6  bne 0x000446e2
ram:000446d8  addi 0x6,r29,r16
ram:000446dc  mov r16,r15
ram:000446de  set1 0x6,0x0[r15]
ram:000446e2  LAB_ram_000446e2: movhi 0x101,r0,r14
ram:000446e6  ld.w -0x7640[r14],r14
ram:000446ea  cmp 0x2,r14
ram:000446ec  bne 0x000446f8
ram:000446ee  addi 0x6,r29,r13
ram:000446f2  mov r13,r12
ram:000446f4  set1 0x7,0x0[r12]
ram:000446f8  LAB_ram_000446f8: ld.w 0xc[sp],lp
ram:000446fc  ld.w 0x4[sp],r29
ram:00044700  ld.w 0x8[sp],r28
ram:00044704  addi 0x10,sp,sp
ram:00044708  jmp [lp]
*/

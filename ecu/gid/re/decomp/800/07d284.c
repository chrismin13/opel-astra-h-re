// FUN_ram_0007d284 @ ram:0007d284  (322 bytes)

void FUN_ram_0007d284(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"LCD-Temp:");
  FUN_ram_0008baa0(param_2,0,0x10);
  iVar1 = FUN_ram_000430f2(3);
  if (iVar1 < 0) {
    iVar2 = -0x32;
  }
  else {
    iVar2 = 0x32;
  }
  FUN_ram_000bcaae(auStack_4c,"%3d%cC",(int)(short)((uint)(iVar2 + iVar1) / 100),0xb0);
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0x11);
  FUN_ram_0008b94c(param_2,"SCL-LS:");
  local_50 = DAT_ram_000d5474;
  local_4f = DAT_ram_000d5475;
  local_4e = DAT_ram_000d5476;
  local_4d = DAT_ram_000d5477;
  iVar1 = eeprom_read(0x8e,&local_50,4);
  if (iVar1 == 0) {
    FUN_ram_000bcaae(auStack_4c,"        ");
  }
  else {
    FUN_ram_000bcaae(auStack_4c,"%02X%02X%02X%02X",local_4d,local_4e,local_4f,local_50);
  }
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d284  addi -0x58,sp,sp
ram:0007d288  st.w lp,0x54[sp]
ram:0007d28c  st.w r28,0x50[sp]
ram:0007d290  st.w r29,0x4c[sp]
ram:0007d294  mov r7,r29
ram:0007d296  movea 0xc,sp,r28
ram:0007d29a  mov r29,r6
ram:0007d29c  mov 0x0,r7
ram:0007d29e  mov 0x0,r8
ram:0007d2a0  jarl 0x0008b59a,lp
ram:0007d2a4  mov r29,r6
ram:0007d2a6  mov 0xd5480,r7
ram:0007d2ac  jarl 0x0008b94c,lp
ram:0007d2b0  mov r29,r6
ram:0007d2b2  mov 0x0,r7
ram:0007d2b4  movea 0x10,r0,r8
ram:0007d2b8  jarl 0x0008baa0,lp
ram:0007d2bc  mov 0x3,r6
ram:0007d2be  jarl 0x000430f2,lp
ram:0007d2c2  mov r10,r17
ram:0007d2c4  cmp r0,r17
ram:0007d2c6  blt 0x0007d2ce
ram:0007d2c8  movea 0x32,r0,r11
ram:0007d2cc  br 0x0007d2d2
ram:0007d2ce  LAB_ram_0007d2ce: movea -0x32,r0,r11
ram:0007d2d2  LAB_ram_0007d2d2: mov r10,r16
ram:0007d2d4  mov r11,r15
ram:0007d2d6  mov r15,r14
ram:0007d2d8  add r16,r14
ram:0007d2da  movea 0x64,r0,r12
ram:0007d2de  mov r14,r13
ram:0007d2e0  divh r12,r13
ram:0007d2e2  mov r13,r11
ram:0007d2e4  sxh r11
ram:0007d2e6  mov r11,r10
ram:0007d2e8  mov r28,r6
ram:0007d2ea  mov r10,r8
ram:0007d2ec  mov 0xd5478,r7
ram:0007d2f2  movea 0xb0,r0,r9
ram:0007d2f6  jarl 0x000bcaae,lp
ram:0007d2fa  mov r29,r6
ram:0007d2fc  mov r28,r7
ram:0007d2fe  jarl 0x0008b94c,lp
ram:0007d302  mov r29,r6
ram:0007d304  mov 0x1,r7
ram:0007d306  movea 0x11,r0,r8
ram:0007d30a  jarl 0x0008baa0,lp
ram:0007d30e  mov r29,r6
ram:0007d310  mov 0xd546c,r7
ram:0007d316  jarl 0x0008b94c,lp
ram:0007d31a  mov 0xd5474,r17
ram:0007d320  movea 0x8,sp,r16
ram:0007d324  ld.b 0x0[r17],r15
ram:0007d328  st.b r15,0x0[r16]
ram:0007d32c  ld.b 0x1[r17],r14
ram:0007d330  st.b r14,0x1[r16]
ram:0007d334  ld.b 0x2[r17],r13
ram:0007d338  st.b r13,0x2[r16]
ram:0007d33c  ld.b 0x3[r17],r12
ram:0007d340  st.b r12,0x3[r16]
ram:0007d344  movea 0x8e,r0,r6
ram:0007d348  movea 0x8,sp,r7
ram:0007d34c  mov 0x4,r8
ram:0007d34e  jarl 0x0006aa30,lp
ram:0007d352  cmp r0,r10
ram:0007d354  bne 0x0007d364
ram:0007d356  mov r28,r6
ram:0007d358  mov 0xd548c,r7
ram:0007d35e  jarl 0x000bcaae,lp
ram:0007d362  br 0x0007d3a4
ram:0007d364  LAB_ram_0007d364: mov r28,r6
ram:0007d366  movea 0x8,sp,r10
ram:0007d36a  addi 0x3,r10,r11
ram:0007d36e  ld.bu 0x0[r11],r17
ram:0007d372  mov r17,r8
ram:0007d374  movea 0x8,sp,r15
ram:0007d378  addi 0x2,r15,r16
ram:0007d37c  ld.bu 0x0[r16],r14
ram:0007d380  mov r14,r9
ram:0007d382  movea 0x8,sp,r12
ram:0007d386  addi 0x1,r12,r13
ram:0007d38a  ld.bu 0x0[r13],r11
ram:0007d38e  st.w r11,0x0[sp]
ram:0007d392  ld.bu 0x8[sp],r10
ram:0007d396  st.w r10,0x4[sp]
ram:0007d39a  mov 0xd5498,r7
ram:0007d3a0  jarl 0x000bcaae,lp
ram:0007d3a4  LAB_ram_0007d3a4: mov r29,r6
ram:0007d3a6  mov 0x0,r7
ram:0007d3a8  jarl 0x0008bc4c,lp
ram:0007d3ac  mov r29,r6
ram:0007d3ae  mov r28,r7
ram:0007d3b0  jarl 0x0008b94c,lp
ram:0007d3b4  ld.w 0x54[sp],lp
ram:0007d3b8  ld.w 0x4c[sp],r29
ram:0007d3bc  ld.w 0x50[sp],r28
ram:0007d3c0  addi 0x58,sp,sp
ram:0007d3c4  jmp [lp]
*/

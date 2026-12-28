// FUN_ram_00092d5a @ ram:00092d5a  (564 bytes)

void FUN_ram_00092d5a(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_b;
  ushort uStack_a;
  
  *(undefined4 *)(param_1 + 0x2394) = 2;
  *(undefined1 *)(param_1 + 0x2369) = 0;
  *(undefined4 *)(param_1 + 0x236c) = 0;
  *(undefined4 *)(param_1 + 0x2370) = 0;
  *(undefined1 *)(param_1 + 0x21b4) = 0;
  *(undefined1 *)(param_1 + 0x235c) = 0;
  *(undefined1 *)(param_1 + 0x235f) = 0;
  *(undefined1 *)(param_1 + 0x235d) = 0;
  *(undefined1 *)(param_1 + 0x2360) = 1;
  *(undefined4 *)(param_1 + 0x2364) = 3;
  *(undefined1 *)(param_1 + 0x2368) = 0;
  iVar2 = FUN_ram_00039c00();
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x2368) = 1;
  }
  uVar3 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xfc,0,uVar3);
  FUN_ram_0002ec72(5);
  uVar3 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ed06(uVar3,8);
  log_printf("FU Main initialising\n");
  DAT_ram_01044eb0 = 0x46;
  uVar1 = FUN_ram_00019266();
  FUN_ram_00019218(uVar1 | 0x9000);
  DAT_ram_01044eb2 = DAT_ram_000085b6;
  iVar2 = eeprom_read(0x336,&uStack_a,2);
  if (iVar2 == 0) {
    uVar3 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ed06(uVar3,1);
    log_printf("CFuMain::Init - EEPROM_LANGUAGE_SET read failed\n");
  }
  if (uStack_a != 0) {
    DAT_ram_010418ac = uStack_a & 0x37ff;
  }
  DAT_ram_01044eb3 = DAT_ram_01044eb3 & 0x80 | DAT_ram_000085b7 & 0x7f;
  fu_request_display(param_1,5,0,0);
  fu_request_display(param_1,0xe6,1,0);
  FUN_ram_0009452c(param_1 + 0x74);
  uVar3 = FUN_ram_000089ea();
  FUN_ram_00038f1e(param_1 + 0x2374,FUN_ram_0009337c,uVar3);
  FUN_ram_00038f84(param_1 + 0x2374,2000,0);
  FUN_ram_00093e2c(param_1 + 0x74);
  FUN_ram_00093ef0(param_1 + 0x74);
  FuMain_build_tab_list(param_1 + 0x74);
  uVar3 = FUN_ram_000089ea();
  FUN_ram_00038f1e(param_1 + 0x218c,FUN_ram_00093422,uVar3);
  uVar3 = FUN_ram_000089ea();
  FUN_ram_00038f1e(param_1 + 0x21a0,FUN_ram_0009345a,uVar3);
  FUN_ram_0003a638(0xcc,0,0);
  *(undefined1 *)(param_1 + 0x2188) = 1;
  FuMain_rebuild_main_page(param_1 + 0x74);
  iVar2 = eeprom_read(0x84,&cStack_b,1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x21b4) = 1;
    uVar3 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ed06(uVar3,1);
    log_printf("Could not read EEPROM \n");
  }
  else if (cStack_b != 'Z') {
    *(undefined1 *)(param_1 + 0x21b4) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00092d5a  add -0xc,sp
ram:00092d5c  st.w lp,0x8[sp]
ram:00092d60  st.w r29,0x4[sp]
ram:00092d64  mov r6,r29
ram:00092d66  mov 0x2,r17
ram:00092d68  st.w r17,0x2394[r29]
ram:00092d6c  st.b r0,0x2369[r29]
ram:00092d70  st.w r0,0x236c[r29]
ram:00092d74  st.w r0,0x2370[r29]
ram:00092d78  st.b r0,0x21b4[r29]
ram:00092d7c  st.b r0,0x235c[r29]
ram:00092d80  st.b r0,0x235f[r29]
ram:00092d84  st.b r0,0x235d[r29]
ram:00092d88  mov 0x1,r16
ram:00092d8a  st.b r16,0x2360[r29]
ram:00092d8e  mov 0x3,r15
ram:00092d90  st.w r15,0x2364[r29]
ram:00092d94  st.b r0,0x2368[r29]
ram:00092d98  jarl 0x00039c00,lp
ram:00092d9c  cmp r0,r10
ram:00092d9e  be 0x00092da6
ram:00092da0  mov 0x1,r14
ram:00092da2  st.b r14,0x2368[r29]
ram:00092da6  LAB_ram_00092da6: jarl 0x000089ea,lp
ram:00092daa  mov r10,r8
ram:00092dac  movea 0xfc,r0,r6
ram:00092db0  mov 0x0,r7
ram:00092db2  jarl 0x0003a088,lp
ram:00092db6  mov 0x5,r6
ram:00092db8  jarl 0x0002ec72,lp
ram:00092dbc  ld.w 0x5c[r29],r6
ram:00092dc0  jarl 0x0002ec72,lp
ram:00092dc4  mov r10,r6
ram:00092dc6  mov 0x8,r7
ram:00092dc8  jarl 0x0002ed06,lp
ram:00092dcc  mov 0xd920c,r6
ram:00092dd2  jarl 0x0002ed62,lp
ram:00092dd6  movhi 0x104,r0,r13
ram:00092dda  ld.b 0x4eb0[r13],r13
ram:00092dde  movea 0x1f,r0,r18
ram:00092de2  and r18,r13
ram:00092de4  ori 0x40,r13,r13
ram:00092de8  movhi 0x104,r0,r1
ram:00092dec  st.b r13,0x4eb0[r1]
ram:00092df0  movhi 0x104,r0,r11
ram:00092df4  ld.b 0x4eb0[r11],r11
ram:00092df8  movea 0xe0,r0,r18
ram:00092dfc  and r18,r11
ram:00092dfe  ori 0x6,r11,r11
ram:00092e02  movhi 0x104,r0,r1
ram:00092e06  st.b r11,0x4eb0[r1]
ram:00092e0a  jarl 0x00019266,lp
ram:00092e0e  mov r10,r17
ram:00092e10  ori 0x1000,r17,r16
ram:00092e14  ori 0x8000,r16,r15
ram:00092e18  mov r15,r14
ram:00092e1a  zxh r14
ram:00092e1c  mov r14,r13
ram:00092e1e  mov r13,r6
ram:00092e20  jarl 0x00019218,lp
ram:00092e24  movhi 0x1,r0,r12
ram:00092e28  ld.bu -0x7a4a[r12],r12
ram:00092e2c  movhi 0x104,r0,r1
ram:00092e30  st.b r12,0x4eb2[r1]
ram:00092e34  movea 0x2,sp,r7
ram:00092e38  movea 0x336,r0,r6
ram:00092e3c  mov 0x2,r8
ram:00092e3e  jarl 0x0006aa30,lp
ram:00092e42  cmp r0,r10
ram:00092e44  bne 0x00092e60
ram:00092e46  ld.w 0x5c[r29],r6
ram:00092e4a  jarl 0x0002ec72,lp
ram:00092e4e  mov r10,r6
ram:00092e50  mov 0x1,r7
ram:00092e52  jarl 0x0002ed06,lp
ram:00092e56  mov 0xd9224,r6
ram:00092e5c  jarl 0x0002ed62,lp
ram:00092e60  LAB_ram_00092e60: ld.hu 0x2[sp],r11
ram:00092e64  cmp r0,r11
ram:00092e66  be 0x00092e7c
ram:00092e68  ld.hu 0x2[sp],r10
ram:00092e6c  andi 0x37ff,r10,r17
ram:00092e70  mov r17,r16
ram:00092e72  zxh r16
ram:00092e74  movhi 0x104,r0,r1
ram:00092e78  st.h r16,0x18ac[r1]
ram:00092e7c  LAB_ram_00092e7c: movhi 0x1,r0,r15
ram:00092e80  ld.bu -0x7a49[r15],r15
ram:00092e84  movhi 0x104,r0,r14
ram:00092e88  ld.b 0x4eb3[r14],r14
ram:00092e8c  movea 0x80,r0,r18
ram:00092e90  and r18,r14
ram:00092e92  andi 0x7f,r15,r13
ram:00092e96  or r13,r14
ram:00092e98  movhi 0x104,r0,r1
ram:00092e9c  st.b r14,0x4eb3[r1]
ram:00092ea0  mov r29,r6
ram:00092ea2  mov 0x5,r7
ram:00092ea4  mov 0x0,r8
ram:00092ea6  mov 0x0,r9
ram:00092ea8  jarl 0x0008f84a,lp
ram:00092eac  mov r29,r6
ram:00092eae  movea 0xe6,r0,r7
ram:00092eb2  mov 0x1,r8
ram:00092eb4  mov 0x0,r9
ram:00092eb6  jarl 0x0008f84a,lp
ram:00092eba  movea 0x74,r29,r6
ram:00092ebe  jarl 0x0009452c,lp
ram:00092ec2  jarl 0x000089ea,lp
ram:00092ec6  movea 0x2374,r29,r6
ram:00092eca  mov 0x9337c,r7
ram:00092ed0  mov r10,r8
ram:00092ed2  jarl 0x00038f1e,lp
ram:00092ed6  movea 0x2374,r29,r6
ram:00092eda  movea 0x7d0,r0,r7
ram:00092ede  mov 0x0,r8
ram:00092ee0  jarl 0x00038f84,lp
ram:00092ee4  movea 0x74,r29,r6
ram:00092ee8  jarl 0x00093e2c,lp
ram:00092eec  movea 0x74,r29,r6
ram:00092ef0  jarl 0x00093ef0,lp
ram:00092ef4  movea 0x74,r29,r6
ram:00092ef8  jarl 0x00093f78,lp
ram:00092efc  jarl 0x000089ea,lp
ram:00092f00  movea 0x218c,r29,r6
ram:00092f04  mov 0x93422,r7
ram:00092f0a  mov r10,r8
ram:00092f0c  jarl 0x00038f1e,lp
ram:00092f10  jarl 0x000089ea,lp
ram:00092f14  movea 0x21a0,r29,r6
ram:00092f18  mov 0x9345a,r7
ram:00092f1e  mov r10,r8
ram:00092f20  jarl 0x00038f1e,lp
ram:00092f24  movea 0xcc,r0,r6
ram:00092f28  mov 0x0,r7
ram:00092f2a  mov 0x0,r8
ram:00092f2c  jarl 0x0003a638,lp
ram:00092f30  mov 0x1,r12
ram:00092f32  st.b r12,0x2188[r29]
ram:00092f36  movea 0x74,r29,r6
ram:00092f3a  jarl 0x00093eb8,lp
ram:00092f3e  movea 0x84,r0,r6
ram:00092f42  movea 0x1,sp,r7
ram:00092f46  mov 0x1,r8
ram:00092f48  jarl 0x0006aa30,lp
ram:00092f4c  cmp r0,r10
ram:00092f4e  be 0x00092f62
ram:00092f50  ld.bu 0x1[sp],r11
ram:00092f54  addi -0x5a,r11,r0
ram:00092f58  be 0x00092f82
ram:00092f5a  mov 0x1,r10
ram:00092f5c  st.b r10,0x21b4[r29]
ram:00092f60  br 0x00092f82
ram:00092f62  LAB_ram_00092f62: mov 0x1,r17
ram:00092f64  st.b r17,0x21b4[r29]
ram:00092f68  ld.w 0x5c[r29],r6
ram:00092f6c  jarl 0x0002ec72,lp
ram:00092f70  mov r10,r6
ram:00092f72  mov 0x1,r7
ram:00092f74  jarl 0x0002ed06,lp
ram:00092f78  mov 0xd91f4,r6
ram:00092f7e  jarl 0x0002ed62,lp
ram:00092f82  LAB_ram_00092f82: ld.w 0x8[sp],lp
ram:00092f86  ld.w 0x4[sp],r29
ram:00092f8a  add 0xc,sp
ram:00092f8c  jmp [lp]
*/

// FUN_ram_00050d80 @ ram:00050d80  (660 bytes)

void FUN_ram_00050d80(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined4 local_64;
  undefined1 auStack_5e [6];
  undefined4 local_58 [11];
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined1 uStack_e;
  
  FUN_ram_00067216(&DAT_ram_01029be0);
  FUN_ram_000535de(&DAT_ram_01028818);
  FUN_ram_00052614(&DAT_ram_01025294);
  DAT_ram_0100d97c = FUN_ram_0002ec72(0xb);
  FUN_ram_000adaa0(1);
  FUN_ram_000b72ec();
  thunk_FUN_ram_000b749c(0);
  FUN_ram_000adaa0(0);
  FUN_ram_000b6544(0,0xff00ff);
  bVar1 = false;
  if ((DAT_ram_000f5c6e == 0) && (DAT_ram_000f5c6c == 0x110)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_ram_0004fcb6(param_1 + 0x15c14);
    (**(code **)(DAT_ram_01028e84 + 0x54))
              (&DAT_ram_01028e58 + *(short *)(DAT_ram_01028e84 + 0x50),0,0,0,0,0,0);
    *(undefined1 *)(param_1 + 0x15c10) = 1;
    FUN_ram_0005ab10(param_1 + 0x15c14);
    FUN_ram_0004e026(param_1 + 4);
    iVar2 = FUN_ram_00039cee();
    if (iVar2 == 0) {
      puVar4 = &local_64;
      puVar5 = &DAT_ram_000cdbe8;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (puVar5 != (undefined4 *)&UNK_ram_000cdc1c);
      puVar5 = &local_64;
      uVar3 = 0x37;
      puVar6 = (undefined2 *)&UNK_ram_000cdc1c;
    }
    else {
      puVar4 = local_58;
      puVar5 = &DAT_ram_000cdc20;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (puVar5 != (undefined4 *)&UNK_ram_000cdc48);
      puVar5 = local_58;
      uVar3 = 0x2b;
      puVar6 = (undefined2 *)&UNK_ram_000cdc48;
    }
    *(undefined2 *)puVar4 = *puVar6;
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)(puVar6 + 1);
    FUN_ram_0005b26c(param_1 + 0x16f98,puVar5,uVar3);
    uStack_14 = DAT_ram_000cdb90;
    uStack_10 = DAT_ram_000cdb94;
    uStack_e = DAT_ram_000cdb96;
    FUN_ram_0005b26c(param_1 + 0x172a8,&uStack_14,7);
    uStack_1c = DAT_ram_000cdb98;
    uStack_18 = DAT_ram_000cdb9c;
    uStack_16 = DAT_ram_000cdb9e;
    FUN_ram_0005b26c(param_1 + 0x17430,&uStack_1c,7);
    uStack_24 = DAT_ram_000cdba0;
    uStack_20 = DAT_ram_000cdba4;
    uStack_1e = DAT_ram_000cdba6;
    FUN_ram_0005b26c(param_1 + 0x175b8,&uStack_24,7);
    uStack_2c = DAT_ram_000cdba8;
    uStack_28 = DAT_ram_000cdbac;
    uStack_26 = DAT_ram_000cdbae;
    FUN_ram_0005b26c(param_1 + 0x17740,&uStack_2c,7);
  }
  else {
    uVar3 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar3,1);
    log_printf("Template database is not compatible with application.");
  }
  FUN_ram_00038f1e(&DAT_ram_01025280,FUN_ram_00050794,5);
  FUN_ram_00038f84(&DAT_ram_01025280,0x1e,0);
  *(undefined1 *)(param_1 + 0x178f1) = 0;
  *(undefined4 *)(param_1 + 0x178f4) = 1;
  *(undefined1 *)(param_1 + 0x178f0) = 1;
  FUN_ram_0003a638(0xcc,0,0);
  FUN_ram_0003a638(0xa7,0,0);
  return;
}


/* ---- disassembly ----
ram:00050d80  addi -0x70,sp,sp
ram:00050d84  st.w lp,0x6c[sp]
ram:00050d88  st.w r28,0x68[sp]
ram:00050d8c  st.w r29,0x64[sp]
ram:00050d90  mov r6,r29
ram:00050d92  mov 0x1029be0,r6
ram:00050d98  jarl 0x00067216,lp
ram:00050d9c  mov 0x1028818,r6
ram:00050da2  jarl 0x000535de,lp
ram:00050da6  mov 0x1025294,r6
ram:00050dac  jarl 0x00052614,lp
ram:00050db0  mov 0xb,r6
ram:00050db2  jarl 0x0002ec72,lp
ram:00050db6  movhi 0x101,r0,r1
ram:00050dba  st.w r10,-0x2684[r1]
ram:00050dbe  mov 0x1,r6
ram:00050dc0  jarl 0x000adaa0,lp
ram:00050dc4  jarl 0x000b72ec,lp
ram:00050dc8  mov 0x0,r6
ram:00050dca  jarl 0x000b6526,lp
ram:00050dce  mov 0x0,r6
ram:00050dd0  jarl 0x000adaa0,lp
ram:00050dd4  mov 0x0,r6
ram:00050dd6  mov 0xff00ff,r7
ram:00050ddc  jarl 0x000b6544,lp
ram:00050de0  movhi 0xf,r0,r17
ram:00050de4  ld.hu 0x5c6e[r17],r17
ram:00050de8  mov 0x0,r10
ram:00050dea  cmp r0,r17
ram:00050dec  bne 0x00050dfe
ram:00050dee  movhi 0xf,r0,r16
ram:00050df2  ld.hu 0x5c6c[r16],r16
ram:00050df6  addi -0x110,r16,r0
ram:00050dfa  bne 0x00050dfe
ram:00050dfc  mov 0x1,r10
ram:00050dfe  LAB_ram_00050dfe: zxb r10
ram:00050e00  cmp r0,r10
ram:00050e02  bne 0x00050e08
ram:00050e04  jr 0x00050fa2
ram:00050e08  LAB_ram_00050e08: movhi 0x1,r29,r6
ram:00050e0c  movea 0x5c14,r6,r6
ram:00050e10  jarl 0x0004fcb6,lp
ram:00050e14  movhi 0x103,r0,r13
ram:00050e18  ld.w -0x717c[r13],r13
ram:00050e1c  movhi 0x103,r0,r11
ram:00050e20  movea -0x71a8,r11,r6
ram:00050e24  mov 0x0,r7
ram:00050e26  ld.h 0x50[r13],r12
ram:00050e2a  st.w r0,0x0[sp]
ram:00050e2e  st.w r0,0x4[sp]
ram:00050e32  st.w r0,0x8[sp]
ram:00050e36  add r12,r6
ram:00050e38  ld.w 0x54[r13],r10
ram:00050e3c  mov 0x0,r8
ram:00050e3e  mov 0x0,r9
ram:00050e40  mov 0x50e48,lp
ram:00050e46  jmp [r10]
ram:00050e48  mov 0x1,r17
ram:00050e4a  movhi 0x1,r29,r18
ram:00050e4e  st.b r17,0x5c10[r18]
ram:00050e52  movhi 0x1,r29,r6
ram:00050e56  movea 0x5c14,r6,r6
ram:00050e5a  jarl 0x0005ab10,lp
ram:00050e5e  movea 0x4,r29,r6
ram:00050e62  jarl 0x0004e026,lp
ram:00050e66  jarl 0x00039cee,lp
ram:00050e6a  cmp r0,r10
ram:00050e6c  bne 0x00050e96
ram:00050e6e  movea 0xc,sp,r13
ram:00050e72  mov 0xcdbe8,r14
ram:00050e78  addi 0x34,r14,r12
ram:00050e7c  LAB_ram_00050e7c: ld.w 0x0[r14],r11
ram:00050e80  add 0x4,r14
ram:00050e82  st.w r11,0x0[r13]
ram:00050e86  add 0x4,r13
ram:00050e88  cmp r14,r12
ram:00050e8a  bne 0x00050e7c
ram:00050e8c  movea 0xc,sp,r7
ram:00050e90  movea 0x37,r0,r8
ram:00050e94  br 0x00050ebc
ram:00050e96  LAB_ram_00050e96: movea 0x18,sp,r13
ram:00050e9a  mov 0xcdc20,r14
ram:00050ea0  addi 0x28,r14,r12
ram:00050ea4  LAB_ram_00050ea4: ld.w 0x0[r14],r11
ram:00050ea8  add 0x4,r14
ram:00050eaa  st.w r11,0x0[r13]
ram:00050eae  add 0x4,r13
ram:00050eb0  cmp r14,r12
ram:00050eb2  bne 0x00050ea4
ram:00050eb4  movea 0x18,sp,r7
ram:00050eb8  movea 0x2b,r0,r8
ram:00050ebc  LAB_ram_00050ebc: ld.h 0x0[r14],r10
ram:00050ec0  movhi 0x1,r29,r6
ram:00050ec4  st.h r10,0x0[r13]
ram:00050ec8  ld.b 0x2[r14],r17
ram:00050ecc  movea 0x6f98,r6,r6
ram:00050ed0  st.b r17,0x2[r13]
ram:00050ed4  jarl 0x0005b26c,lp
ram:00050ed8  movhi 0xd,r0,r16
ram:00050edc  ld.w -0x2470[r16],r14
ram:00050ee0  movea -0x2470,r16,r16
ram:00050ee4  st.w r14,0x5c[sp]
ram:00050ee8  ld.h 0x4[r16],r13
ram:00050eec  movhi 0x1,r29,r6
ram:00050ef0  st.h r13,0x60[sp]
ram:00050ef4  ld.b 0x6[r16],r12
ram:00050ef8  movea 0x5c,sp,r7
ram:00050efc  movea 0x72a8,r6,r6
ram:00050f00  mov 0x7,r8
ram:00050f02  st.b r12,0x62[sp]
ram:00050f06  jarl 0x0005b26c,lp
ram:00050f0a  movhi 0xd,r0,r11
ram:00050f0e  ld.w -0x2468[r11],r17
ram:00050f12  movea -0x2468,r11,r11
ram:00050f16  st.w r17,0x54[sp]
ram:00050f1a  ld.h 0x4[r11],r16
ram:00050f1e  movhi 0x1,r29,r6
ram:00050f22  st.h r16,0x58[sp]
ram:00050f26  ld.b 0x6[r11],r15
ram:00050f2a  movea 0x54,sp,r7
ram:00050f2e  movea 0x7430,r6,r6
ram:00050f32  mov 0x7,r8
ram:00050f34  st.b r15,0x5a[sp]
ram:00050f38  jarl 0x0005b26c,lp
ram:00050f3c  movhi 0xd,r0,r14
ram:00050f40  ld.w -0x2460[r14],r12
ram:00050f44  movea -0x2460,r14,r14
ram:00050f48  st.w r12,0x4c[sp]
ram:00050f4c  ld.h 0x4[r14],r11
ram:00050f50  movhi 0x1,r29,r6
ram:00050f54  st.h r11,0x50[sp]
ram:00050f58  ld.b 0x6[r14],r10
ram:00050f5c  movea 0x4c,sp,r7
ram:00050f60  movea 0x75b8,r6,r6
ram:00050f64  mov 0x7,r8
ram:00050f66  st.b r10,0x52[sp]
ram:00050f6a  jarl 0x0005b26c,lp
ram:00050f6e  movhi 0xd,r0,r17
ram:00050f72  ld.w -0x2458[r17],r15
ram:00050f76  movea -0x2458,r17,r17
ram:00050f7a  st.w r15,0x44[sp]
ram:00050f7e  ld.h 0x4[r17],r14
ram:00050f82  movhi 0x1,r29,r6
ram:00050f86  st.h r14,0x48[sp]
ram:00050f8a  ld.b 0x6[r17],r13
ram:00050f8e  movea 0x44,sp,r7
ram:00050f92  movea 0x7740,r6,r6
ram:00050f96  mov 0x7,r8
ram:00050f98  st.b r13,0x4a[sp]
ram:00050f9c  jarl 0x0005b26c,lp
ram:00050fa0  br 0x00050fb8
ram:00050fa2  LAB_ram_00050fa2: jarl 0x00050d76,lp
ram:00050fa6  mov r10,r6
ram:00050fa8  mov 0x1,r7
ram:00050faa  jarl 0x0002ed06,lp
ram:00050fae  mov 0xcdbb0,r6
ram:00050fb4  jarl 0x0002ed62,lp
ram:00050fb8  LAB_ram_00050fb8: mov 0x1025280,r28
ram:00050fbe  mov r28,r6
ram:00050fc0  mov 0x50794,r7
ram:00050fc6  mov 0x5,r8
ram:00050fc8  jarl 0x00038f1e,lp
ram:00050fcc  mov r28,r6
ram:00050fce  movea 0x1e,r0,r7
ram:00050fd2  mov 0x0,r8
ram:00050fd4  jarl 0x00038f84,lp
ram:00050fd8  movhi 0x1,r29,r18
ram:00050fdc  st.b r0,0x78f1[r18]
ram:00050fe0  mov 0x1,r12
ram:00050fe2  st.w r12,0x78f4[r18]
ram:00050fe6  st.b r12,0x78f0[r18]
ram:00050fea  movea 0xcc,r0,r6
ram:00050fee  mov 0x0,r7
ram:00050ff0  mov 0x0,r8
ram:00050ff2  jarl 0x0003a638,lp
ram:00050ff6  movea 0xa7,r0,r6
ram:00050ffa  mov 0x0,r7
ram:00050ffc  mov 0x0,r8
ram:00050ffe  jarl 0x0003a638,lp
ram:00051002  ld.w 0x68[sp],r28
ram:00051006  ld.w 0x64[sp],r29
ram:0005100a  ld.w 0x6c[sp],lp
ram:0005100e  addi 0x70,sp,sp
ram:00051012  jmp [lp]
*/

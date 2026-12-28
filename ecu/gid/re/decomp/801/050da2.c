// FUN_ram_00050da2 @ ram:00050da2  (660 bytes)

void FUN_ram_00050da2(int param_1)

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
  
  FUN_ram_00067250(&DAT_ram_01029d10);
  FUN_ram_00053618(&DAT_ram_01028948);
  FUN_ram_00052636(&DAT_ram_01025298);
  DAT_ram_0100d980 = FUN_ram_0002e9d0(0xb);
  FUN_ram_000ae960(1);
  FUN_ram_000b81ac();
  thunk_FUN_ram_000b835c(0);
  FUN_ram_000ae960(0);
  FUN_ram_000b7404(0,0xff00ff);
  bVar1 = false;
  if ((DAT_ram_000f700a == 0) && (DAT_ram_000f7008 == 0x110)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_ram_0004fcd8(param_1 + 0x15c14);
    (**(code **)(DAT_ram_01028fb4 + 0x54))
              (&DAT_ram_01028f88 + *(short *)(DAT_ram_01028fb4 + 0x50),0,0,0,0,0,0);
    *(undefined1 *)(param_1 + 0x15c10) = 1;
    FUN_ram_0005ab4a(param_1 + 0x15c14);
    FUN_ram_0004e048(param_1 + 4);
    iVar2 = FUN_ram_00039a4c();
    if (iVar2 == 0) {
      puVar4 = &local_64;
      puVar5 = &DAT_ram_000cec0c;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (puVar5 != (undefined4 *)&UNK_ram_000cec40);
      puVar5 = &local_64;
      uVar3 = 0x37;
      puVar6 = (undefined2 *)&UNK_ram_000cec40;
    }
    else {
      puVar4 = local_58;
      puVar5 = &DAT_ram_000cec44;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (puVar5 != (undefined4 *)&UNK_ram_000cec6c);
      puVar5 = local_58;
      uVar3 = 0x2b;
      puVar6 = (undefined2 *)&UNK_ram_000cec6c;
    }
    *(undefined2 *)puVar4 = *puVar6;
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)(puVar6 + 1);
    FUN_ram_0005b2a6(param_1 + 0x16f98,puVar5,uVar3);
    uStack_14 = DAT_ram_000cebb4;
    uStack_10 = DAT_ram_000cebb8;
    uStack_e = DAT_ram_000cebba;
    FUN_ram_0005b2a6(param_1 + 0x172a8,&uStack_14,7);
    uStack_1c = DAT_ram_000cebbc;
    uStack_18 = DAT_ram_000cebc0;
    uStack_16 = DAT_ram_000cebc2;
    FUN_ram_0005b2a6(param_1 + 0x17430,&uStack_1c,7);
    uStack_24 = DAT_ram_000cebc4;
    uStack_20 = DAT_ram_000cebc8;
    uStack_1e = DAT_ram_000cebca;
    FUN_ram_0005b2a6(param_1 + 0x175b8,&uStack_24,7);
    uStack_2c = DAT_ram_000cebcc;
    uStack_28 = DAT_ram_000cebd0;
    uStack_26 = DAT_ram_000cebd2;
    FUN_ram_0005b2a6(param_1 + 0x17740,&uStack_2c,7);
  }
  else {
    uVar3 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar3,1);
    log_printf("Template database is not compatible with application.");
  }
  FUN_ram_00038c7c(&DAT_ram_01025284,FUN_ram_000507b6,5);
  FUN_ram_00038ce2(&DAT_ram_01025284,0x1e,0);
  *(undefined1 *)(param_1 + 0x178f1) = 0;
  *(undefined4 *)(param_1 + 0x178f4) = 1;
  *(undefined1 *)(param_1 + 0x178f0) = 1;
  FUN_ram_0003a3a2(0xcc,0,0);
  FUN_ram_0003a3a2(0xa7,0,0);
  return;
}


/* ---- disassembly ----
ram:00050da2  addi -0x70,sp,sp
ram:00050da6  st.w lp,0x6c[sp]
ram:00050daa  st.w r28,0x68[sp]
ram:00050dae  st.w r29,0x64[sp]
ram:00050db2  mov r6,r29
ram:00050db4  mov 0x1029d10,r6
ram:00050dba  jarl 0x00067250,lp
ram:00050dbe  mov 0x1028948,r6
ram:00050dc4  jarl 0x00053618,lp
ram:00050dc8  mov 0x1025298,r6
ram:00050dce  jarl 0x00052636,lp
ram:00050dd2  mov 0xb,r6
ram:00050dd4  jarl 0x0002e9d0,lp
ram:00050dd8  movhi 0x101,r0,r1
ram:00050ddc  st.w r10,-0x2680[r1]
ram:00050de0  mov 0x1,r6
ram:00050de2  jarl 0x000ae960,lp
ram:00050de6  jarl 0x000b81ac,lp
ram:00050dea  mov 0x0,r6
ram:00050dec  jarl 0x000b73e6,lp
ram:00050df0  mov 0x0,r6
ram:00050df2  jarl 0x000ae960,lp
ram:00050df6  mov 0x0,r6
ram:00050df8  mov 0xff00ff,r7
ram:00050dfe  jarl 0x000b7404,lp
ram:00050e02  movhi 0xf,r0,r17
ram:00050e06  ld.hu 0x700a[r17],r17
ram:00050e0a  mov 0x0,r10
ram:00050e0c  cmp r0,r17
ram:00050e0e  bne 0x00050e20
ram:00050e10  movhi 0xf,r0,r16
ram:00050e14  ld.hu 0x7008[r16],r16
ram:00050e18  addi -0x110,r16,r0
ram:00050e1c  bne 0x00050e20
ram:00050e1e  mov 0x1,r10
ram:00050e20  LAB_ram_00050e20: zxb r10
ram:00050e22  cmp r0,r10
ram:00050e24  bne 0x00050e2a
ram:00050e26  jr 0x00050fc4
ram:00050e2a  LAB_ram_00050e2a: movhi 0x1,r29,r6
ram:00050e2e  movea 0x5c14,r6,r6
ram:00050e32  jarl 0x0004fcd8,lp
ram:00050e36  movhi 0x103,r0,r13
ram:00050e3a  ld.w -0x704c[r13],r13
ram:00050e3e  movhi 0x103,r0,r11
ram:00050e42  movea -0x7078,r11,r6
ram:00050e46  mov 0x0,r7
ram:00050e48  ld.h 0x50[r13],r12
ram:00050e4c  st.w r0,0x0[sp]
ram:00050e50  st.w r0,0x4[sp]
ram:00050e54  st.w r0,0x8[sp]
ram:00050e58  add r12,r6
ram:00050e5a  ld.w 0x54[r13],r10
ram:00050e5e  mov 0x0,r8
ram:00050e60  mov 0x0,r9
ram:00050e62  mov 0x50e6a,lp
ram:00050e68  jmp [r10]
ram:00050e6a  mov 0x1,r17
ram:00050e6c  movhi 0x1,r29,r18
ram:00050e70  st.b r17,0x5c10[r18]
ram:00050e74  movhi 0x1,r29,r6
ram:00050e78  movea 0x5c14,r6,r6
ram:00050e7c  jarl 0x0005ab4a,lp
ram:00050e80  movea 0x4,r29,r6
ram:00050e84  jarl 0x0004e048,lp
ram:00050e88  jarl 0x00039a4c,lp
ram:00050e8c  cmp r0,r10
ram:00050e8e  bne 0x00050eb8
ram:00050e90  movea 0xc,sp,r13
ram:00050e94  mov 0xcec0c,r14
ram:00050e9a  addi 0x34,r14,r12
ram:00050e9e  LAB_ram_00050e9e: ld.w 0x0[r14],r11
ram:00050ea2  add 0x4,r14
ram:00050ea4  st.w r11,0x0[r13]
ram:00050ea8  add 0x4,r13
ram:00050eaa  cmp r14,r12
ram:00050eac  bne 0x00050e9e
ram:00050eae  movea 0xc,sp,r7
ram:00050eb2  movea 0x37,r0,r8
ram:00050eb6  br 0x00050ede
ram:00050eb8  LAB_ram_00050eb8: movea 0x18,sp,r13
ram:00050ebc  mov 0xcec44,r14
ram:00050ec2  addi 0x28,r14,r12
ram:00050ec6  LAB_ram_00050ec6: ld.w 0x0[r14],r11
ram:00050eca  add 0x4,r14
ram:00050ecc  st.w r11,0x0[r13]
ram:00050ed0  add 0x4,r13
ram:00050ed2  cmp r14,r12
ram:00050ed4  bne 0x00050ec6
ram:00050ed6  movea 0x18,sp,r7
ram:00050eda  movea 0x2b,r0,r8
ram:00050ede  LAB_ram_00050ede: ld.h 0x0[r14],r10
ram:00050ee2  movhi 0x1,r29,r6
ram:00050ee6  st.h r10,0x0[r13]
ram:00050eea  ld.b 0x2[r14],r17
ram:00050eee  movea 0x6f98,r6,r6
ram:00050ef2  st.b r17,0x2[r13]
ram:00050ef6  jarl 0x0005b2a6,lp
ram:00050efa  movhi 0xd,r0,r16
ram:00050efe  ld.w -0x144c[r16],r14
ram:00050f02  movea -0x144c,r16,r16
ram:00050f06  st.w r14,0x5c[sp]
ram:00050f0a  ld.h 0x4[r16],r13
ram:00050f0e  movhi 0x1,r29,r6
ram:00050f12  st.h r13,0x60[sp]
ram:00050f16  ld.b 0x6[r16],r12
ram:00050f1a  movea 0x5c,sp,r7
ram:00050f1e  movea 0x72a8,r6,r6
ram:00050f22  mov 0x7,r8
ram:00050f24  st.b r12,0x62[sp]
ram:00050f28  jarl 0x0005b2a6,lp
ram:00050f2c  movhi 0xd,r0,r11
ram:00050f30  ld.w -0x1444[r11],r17
ram:00050f34  movea -0x1444,r11,r11
ram:00050f38  st.w r17,0x54[sp]
ram:00050f3c  ld.h 0x4[r11],r16
ram:00050f40  movhi 0x1,r29,r6
ram:00050f44  st.h r16,0x58[sp]
ram:00050f48  ld.b 0x6[r11],r15
ram:00050f4c  movea 0x54,sp,r7
ram:00050f50  movea 0x7430,r6,r6
ram:00050f54  mov 0x7,r8
ram:00050f56  st.b r15,0x5a[sp]
ram:00050f5a  jarl 0x0005b2a6,lp
ram:00050f5e  movhi 0xd,r0,r14
ram:00050f62  ld.w -0x143c[r14],r12
ram:00050f66  movea -0x143c,r14,r14
ram:00050f6a  st.w r12,0x4c[sp]
ram:00050f6e  ld.h 0x4[r14],r11
ram:00050f72  movhi 0x1,r29,r6
ram:00050f76  st.h r11,0x50[sp]
ram:00050f7a  ld.b 0x6[r14],r10
ram:00050f7e  movea 0x4c,sp,r7
ram:00050f82  movea 0x75b8,r6,r6
ram:00050f86  mov 0x7,r8
ram:00050f88  st.b r10,0x52[sp]
ram:00050f8c  jarl 0x0005b2a6,lp
ram:00050f90  movhi 0xd,r0,r17
ram:00050f94  ld.w -0x1434[r17],r15
ram:00050f98  movea -0x1434,r17,r17
ram:00050f9c  st.w r15,0x44[sp]
ram:00050fa0  ld.h 0x4[r17],r14
ram:00050fa4  movhi 0x1,r29,r6
ram:00050fa8  st.h r14,0x48[sp]
ram:00050fac  ld.b 0x6[r17],r13
ram:00050fb0  movea 0x44,sp,r7
ram:00050fb4  movea 0x7740,r6,r6
ram:00050fb8  mov 0x7,r8
ram:00050fba  st.b r13,0x4a[sp]
ram:00050fbe  jarl 0x0005b2a6,lp
ram:00050fc2  br 0x00050fda
ram:00050fc4  LAB_ram_00050fc4: jarl 0x00050d98,lp
ram:00050fc8  mov r10,r6
ram:00050fca  mov 0x1,r7
ram:00050fcc  jarl 0x0002ea64,lp
ram:00050fd0  mov 0xcebd4,r6
ram:00050fd6  jarl 0x0002eac0,lp
ram:00050fda  LAB_ram_00050fda: mov 0x1025284,r28
ram:00050fe0  mov r28,r6
ram:00050fe2  mov 0x507b6,r7
ram:00050fe8  mov 0x5,r8
ram:00050fea  jarl 0x00038c7c,lp
ram:00050fee  mov r28,r6
ram:00050ff0  movea 0x1e,r0,r7
ram:00050ff4  mov 0x0,r8
ram:00050ff6  jarl 0x00038ce2,lp
ram:00050ffa  movhi 0x1,r29,r18
ram:00050ffe  st.b r0,0x78f1[r18]
ram:00051002  mov 0x1,r12
ram:00051004  st.w r12,0x78f4[r18]
ram:00051008  st.b r12,0x78f0[r18]
ram:0005100c  movea 0xcc,r0,r6
ram:00051010  mov 0x0,r7
ram:00051012  mov 0x0,r8
ram:00051014  jarl 0x0003a3a2,lp
ram:00051018  movea 0xa7,r0,r6
ram:0005101c  mov 0x0,r7
ram:0005101e  mov 0x0,r8
ram:00051020  jarl 0x0003a3a2,lp
ram:00051024  ld.w 0x68[sp],r28
ram:00051028  ld.w 0x64[sp],r29
ram:0005102c  ld.w 0x6c[sp],lp
ram:00051030  addi 0x70,sp,sp
ram:00051034  jmp [lp]
*/

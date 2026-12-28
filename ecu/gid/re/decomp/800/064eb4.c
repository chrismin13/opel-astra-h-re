// FUN_ram_00064eb4 @ ram:00064eb4  (470 bytes)

undefined4 FUN_ram_00064eb4(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  undefined2 auStack_28 [4];
  undefined4 uStack_20;
  short *psStack_1c;
  
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 0xc);
  *(int *)(param_1 + 0x488) = iVar4;
  if (iVar4 != 0) {
    for (uVar5 = 0; uVar5 < *(ushort *)(*(int *)(param_1 + 0x488) + 8); uVar5 = uVar5 + 1 & 0xff) {
      iVar6 = 0;
      uStack_20 = 0;
      psStack_1c = (short *)0x0;
      iVar2 = FUN_ram_0005efca(&DAT_ram_010289b4,*(undefined4 *)(param_1 + 0x488),uVar5);
      iVar4 = param_1;
      if (iVar2 == 6) {
        psStack_1c = (short *)FUN_ram_0005f1ea(&DAT_ram_010289b4,*(undefined4 *)(param_1 + 0x488),
                                               uVar5);
        uStack_20 = 3;
        if (uVar5 == 0xc) {
          iVar6 = param_1 + 0xca4;
          iVar4 = 0;
        }
        else {
          iVar2 = FUN_ram_0005073e();
          iVar6 = FUN_ram_0004df40(iVar2 + 4,*(undefined4 *)(param_1 + 0x78));
        }
      }
      else if (iVar2 == 0x10) {
        psStack_1c = (short *)FUN_ram_0005efea(&DAT_ram_010289b4,*(undefined4 *)(param_1 + 0x488),
                                               uVar5);
        uStack_20 = 1;
        iVar6 = FUN_ram_00064080(param_1 + 0x188);
      }
      if ((iVar6 == 0) || (psStack_1c == (short *)0x0)) {
        uVar3 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar3,1);
        log_printf("CTypewriter::HandleTemplate - Control %d could not be created.",uVar5 + 1);
      }
      else {
        (**(code **)(*(int *)(iVar6 + 0x2c) + 0x54))
                  (*(short *)(*(int *)(iVar6 + 0x2c) + 0x50) + iVar6,(int)*psStack_1c,
                   (int)psStack_1c[1],psStack_1c[2],psStack_1c[3],0,iVar4);
        if (iVar4 == 0) {
          iVar4 = FUN_ram_0005073e();
          uVar1 = FUN_ram_00064eb0(iVar4 + 0x15da4);
          uVar3 = FUN_ram_0004e562(iVar4 + 0x15da4,uVar1);
          FUN_ram_00068616(iVar6,uVar3);
        }
        (**(code **)(*(int *)(iVar6 + 0x2c) + 0xf4))
                  (*(short *)(*(int *)(iVar6 + 0x2c) + 0xf0) + iVar6);
        *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
        FUN_ram_0004ce14(iVar6,&uStack_20);
        FUN_ram_00064e94(param_1,iVar6);
      }
    }
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x428) + 0x2c);
  *(int *)(param_1 + 0xd80) = param_1;
  (**(code **)(iVar4 + 0x4c))(auStack_28,(int)*(short *)(iVar4 + 0x48) + *(int *)(param_1 + 0x428));
  *(undefined2 *)(param_1 + 0xca2) = auStack_28[0];
  return 1;
}


/* ---- disassembly ----
ram:00064eb4  addi -0x34,sp,sp
ram:00064eb8  st.w lp,0x30[sp]
ram:00064ebc  st.w r25,0x2c[sp]
ram:00064ec0  st.w r26,0x28[sp]
ram:00064ec4  st.w r27,0x24[sp]
ram:00064ec8  st.w r28,0x20[sp]
ram:00064ecc  st.w r29,0x1c[sp]
ram:00064ed0  ld.w 0x4[r7],r16
ram:00064ed4  ld.w 0xc[r16],r16
ram:00064ed8  mov r6,r29
ram:00064eda  cmp r0,r16
ram:00064edc  st.w r16,0x488[r29]
ram:00064ee0  bne 0x00064ee6
ram:00064ee2  jr 0x0006503e
ram:00064ee6  LAB_ram_00064ee6: mov 0x0,r27
ram:00064ee8  jr 0x0006502e
ram:00064eec  LAB_ram_00064eec: mov 0x0,r28
ram:00064eee  mov r29,r26
ram:00064ef0  st.w r0,0x14[sp]
ram:00064ef4  st.w r0,0x18[sp]
ram:00064ef8  ld.w 0x488[r29],r7
ram:00064efc  mov 0x10289b4,r25
ram:00064f02  mov r25,r6
ram:00064f04  mov r27,r8
ram:00064f06  jarl 0x0005efca,lp
ram:00064f0a  cmp 0x6,r10
ram:00064f0c  be 0x00064f36
ram:00064f0e  addi -0x10,r10,r0
ram:00064f12  bne 0x00064f6a
ram:00064f14  ld.w 0x488[r29],r7
ram:00064f18  mov r27,r8
ram:00064f1a  mov r25,r6
ram:00064f1c  jarl 0x0005efea,lp
ram:00064f20  mov 0x1,r11
ram:00064f22  st.w r11,0x14[sp]
ram:00064f26  st.w r10,0x18[sp]
ram:00064f2a  movea 0x188,r29,r6
ram:00064f2e  jarl 0x00064080,lp
ram:00064f32  mov r10,r28
ram:00064f34  br 0x00064f6a
ram:00064f36  LAB_ram_00064f36: ld.w 0x488[r29],r7
ram:00064f3a  mov r27,r8
ram:00064f3c  mov r25,r6
ram:00064f3e  jarl 0x0005f1ea,lp
ram:00064f42  mov 0x3,r17
ram:00064f44  st.w r17,0x14[sp]
ram:00064f48  st.w r10,0x18[sp]
ram:00064f4c  cmp 0xc,r27
ram:00064f4e  be 0x00064f64
ram:00064f50  jarl 0x0005073e,lp
ram:00064f54  ld.w 0x78[r29],r7
ram:00064f58  movea 0x4,r10,r6
ram:00064f5c  jarl 0x0004df40,lp
ram:00064f60  mov r10,r28
ram:00064f62  br 0x00064f6a
ram:00064f64  LAB_ram_00064f64: movea 0xca4,r29,r28
ram:00064f68  mov 0x0,r26
ram:00064f6a  LAB_ram_00064f6a: cmp r0,r28
ram:00064f6c  be 0x00065010
ram:00064f6e  ld.w 0x18[sp],r10
ram:00064f72  cmp r0,r10
ram:00064f74  be 0x00065010
ram:00064f76  ld.w 0x2c[r28],r16
ram:00064f7a  ld.h 0x0[r10],r13
ram:00064f7e  ld.h 0x2[r10],r12
ram:00064f82  ld.hu 0x4[r10],r11
ram:00064f86  ld.h 0x50[r16],r14
ram:00064f8a  ld.hu 0x6[r10],r10
ram:00064f8e  mov r13,r7
ram:00064f90  st.w r0,0x4[sp]
ram:00064f94  mov r14,r6
ram:00064f96  add r28,r6
ram:00064f98  st.w r10,0x0[sp]
ram:00064f9c  st.w r26,0x8[sp]
ram:00064fa0  ld.w 0x54[r16],r17
ram:00064fa4  mov r12,r8
ram:00064fa6  mov r11,r9
ram:00064fa8  mov 0x64fb0,lp
ram:00064fae  jmp [r17]
ram:00064fb0  cmp r0,r26
ram:00064fb2  bne 0x00064fdc
ram:00064fb4  jarl 0x0005073e,lp
ram:00064fb8  movhi 0x1,r10,r10
ram:00064fbc  movea 0x5c14,r10,r10
ram:00064fc0  movea 0x190,r10,r26
ram:00064fc4  mov r26,r6
ram:00064fc6  jarl 0x00064eb0,lp
ram:00064fca  mov r10,r7
ram:00064fcc  zxb r7
ram:00064fce  mov r26,r6
ram:00064fd0  jarl 0x0004e562,lp
ram:00064fd4  mov r28,r6
ram:00064fd6  mov r10,r7
ram:00064fd8  jarl 0x00068616,lp
ram:00064fdc  LAB_ram_00064fdc: ld.w 0x2c[r28],r16
ram:00064fe0  ld.h 0xf0[r16],r15
ram:00064fe4  ld.w 0xf4[r16],r14
ram:00064fe8  mov 0x64ff4,lp
ram:00064fee  mov r15,r6
ram:00064ff0  add r28,r6
ram:00064ff2  jmp [r14]
ram:00064ff4  ld.w 0x6c[r29],r10
ram:00064ff8  mov r28,r6
ram:00064ffa  movea 0x14,sp,r7
ram:00064ffe  st.w r10,0x6c[r28]
ram:00065002  jarl 0x0004ce14,lp
ram:00065006  mov r29,r6
ram:00065008  mov r28,r7
ram:0006500a  jarl 0x00064e94,lp
ram:0006500e  br 0x0006502a
ram:00065010  LAB_ram_00065010: jarl 0x00050d76,lp
ram:00065014  mov r10,r6
ram:00065016  mov 0x1,r7
ram:00065018  jarl 0x0002ed06,lp
ram:0006501c  addi 0x1,r27,r7
ram:00065020  mov 0xd0fc0,r6
ram:00065026  jarl 0x0002ed62,lp
ram:0006502a  LAB_ram_0006502a: add 0x1,r27
ram:0006502c  zxb r27
ram:0006502e  LAB_ram_0006502e: ld.w 0x488[r29],r17
ram:00065032  ld.hu 0x8[r17],r17
ram:00065036  cmp r17,r27
ram:00065038  bnc 0x0006503e
ram:0006503a  jr 0x00064eec
ram:0006503e  LAB_ram_0006503e: ld.w 0x428[r29],r16
ram:00065042  ld.w 0x2c[r16],r10
ram:00065046  st.w r29,0xd80[r29]
ram:0006504a  movea 0xc,sp,r6
ram:0006504e  ld.h 0x48[r10],r7
ram:00065052  ld.w 0x4c[r10],r12
ram:00065056  mov r16,r13
ram:00065058  mov 0x65062,lp
ram:0006505e  add r13,r7
ram:00065060  jmp [r12]
ram:00065062  ld.h 0xc[sp],r11
ram:00065066  mov 0x1,r10
ram:00065068  st.h r11,0xca2[r29]
ram:0006506c  ld.w 0x2c[sp],r25
ram:00065070  ld.w 0x28[sp],r26
ram:00065074  ld.w 0x24[sp],r27
ram:00065078  ld.w 0x20[sp],r28
ram:0006507c  ld.w 0x1c[sp],r29
ram:00065080  ld.w 0x30[sp],lp
ram:00065084  addi 0x34,sp,sp
ram:00065088  jmp [lp]
*/

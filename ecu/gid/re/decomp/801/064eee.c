// FUN_ram_00064eee @ ram:00064eee  (470 bytes)

undefined4 FUN_ram_00064eee(int param_1,int param_2)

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
      iVar2 = FUN_ram_0005f004(&DAT_ram_01028ae4,*(undefined4 *)(param_1 + 0x488),uVar5);
      iVar4 = param_1;
      if (iVar2 == 6) {
        psStack_1c = (short *)FUN_ram_0005f224(&DAT_ram_01028ae4,*(undefined4 *)(param_1 + 0x488),
                                               uVar5);
        uStack_20 = 3;
        if (uVar5 == 0xc) {
          iVar6 = param_1 + 0xca4;
          iVar4 = 0;
        }
        else {
          iVar2 = FUN_ram_00050760();
          iVar6 = FUN_ram_0004df62(iVar2 + 4,*(undefined4 *)(param_1 + 0x78));
        }
      }
      else if (iVar2 == 0x10) {
        psStack_1c = (short *)FUN_ram_0005f024(&DAT_ram_01028ae4,*(undefined4 *)(param_1 + 0x488),
                                               uVar5);
        uStack_20 = 1;
        iVar6 = FUN_ram_000640ba(param_1 + 0x188);
      }
      if ((iVar6 == 0) || (psStack_1c == (short *)0x0)) {
        uVar3 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar3,1);
        log_printf("CTypewriter::HandleTemplate - Control %d could not be created.",uVar5 + 1);
      }
      else {
        (**(code **)(*(int *)(iVar6 + 0x2c) + 0x54))
                  (*(short *)(*(int *)(iVar6 + 0x2c) + 0x50) + iVar6,(int)*psStack_1c,
                   (int)psStack_1c[1],psStack_1c[2],psStack_1c[3],0,iVar4);
        if (iVar4 == 0) {
          iVar4 = FUN_ram_00050760();
          uVar1 = FUN_ram_00064eea(iVar4 + 0x15da4);
          uVar3 = FUN_ram_0004e584(iVar4 + 0x15da4,uVar1);
          FUN_ram_00068650(iVar6,uVar3);
        }
        (**(code **)(*(int *)(iVar6 + 0x2c) + 0xf4))
                  (*(short *)(*(int *)(iVar6 + 0x2c) + 0xf0) + iVar6);
        *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
        FUN_ram_0004ce36(iVar6,&uStack_20);
        FUN_ram_00064ece(param_1,iVar6);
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
ram:00064eee  addi -0x34,sp,sp
ram:00064ef2  st.w lp,0x30[sp]
ram:00064ef6  st.w r25,0x2c[sp]
ram:00064efa  st.w r26,0x28[sp]
ram:00064efe  st.w r27,0x24[sp]
ram:00064f02  st.w r28,0x20[sp]
ram:00064f06  st.w r29,0x1c[sp]
ram:00064f0a  ld.w 0x4[r7],r16
ram:00064f0e  ld.w 0xc[r16],r16
ram:00064f12  mov r6,r29
ram:00064f14  cmp r0,r16
ram:00064f16  st.w r16,0x488[r29]
ram:00064f1a  bne 0x00064f20
ram:00064f1c  jr 0x00065078
ram:00064f20  LAB_ram_00064f20: mov 0x0,r27
ram:00064f22  jr 0x00065068
ram:00064f26  LAB_ram_00064f26: mov 0x0,r28
ram:00064f28  mov r29,r26
ram:00064f2a  st.w r0,0x14[sp]
ram:00064f2e  st.w r0,0x18[sp]
ram:00064f32  ld.w 0x488[r29],r7
ram:00064f36  mov 0x1028ae4,r25
ram:00064f3c  mov r25,r6
ram:00064f3e  mov r27,r8
ram:00064f40  jarl 0x0005f004,lp
ram:00064f44  cmp 0x6,r10
ram:00064f46  be 0x00064f70
ram:00064f48  addi -0x10,r10,r0
ram:00064f4c  bne 0x00064fa4
ram:00064f4e  ld.w 0x488[r29],r7
ram:00064f52  mov r27,r8
ram:00064f54  mov r25,r6
ram:00064f56  jarl 0x0005f024,lp
ram:00064f5a  mov 0x1,r11
ram:00064f5c  st.w r11,0x14[sp]
ram:00064f60  st.w r10,0x18[sp]
ram:00064f64  movea 0x188,r29,r6
ram:00064f68  jarl 0x000640ba,lp
ram:00064f6c  mov r10,r28
ram:00064f6e  br 0x00064fa4
ram:00064f70  LAB_ram_00064f70: ld.w 0x488[r29],r7
ram:00064f74  mov r27,r8
ram:00064f76  mov r25,r6
ram:00064f78  jarl 0x0005f224,lp
ram:00064f7c  mov 0x3,r17
ram:00064f7e  st.w r17,0x14[sp]
ram:00064f82  st.w r10,0x18[sp]
ram:00064f86  cmp 0xc,r27
ram:00064f88  be 0x00064f9e
ram:00064f8a  jarl 0x00050760,lp
ram:00064f8e  ld.w 0x78[r29],r7
ram:00064f92  movea 0x4,r10,r6
ram:00064f96  jarl 0x0004df62,lp
ram:00064f9a  mov r10,r28
ram:00064f9c  br 0x00064fa4
ram:00064f9e  LAB_ram_00064f9e: movea 0xca4,r29,r28
ram:00064fa2  mov 0x0,r26
ram:00064fa4  LAB_ram_00064fa4: cmp r0,r28
ram:00064fa6  be 0x0006504a
ram:00064fa8  ld.w 0x18[sp],r10
ram:00064fac  cmp r0,r10
ram:00064fae  be 0x0006504a
ram:00064fb0  ld.w 0x2c[r28],r16
ram:00064fb4  ld.h 0x0[r10],r13
ram:00064fb8  ld.h 0x2[r10],r12
ram:00064fbc  ld.hu 0x4[r10],r11
ram:00064fc0  ld.h 0x50[r16],r14
ram:00064fc4  ld.hu 0x6[r10],r10
ram:00064fc8  mov r13,r7
ram:00064fca  st.w r0,0x4[sp]
ram:00064fce  mov r14,r6
ram:00064fd0  add r28,r6
ram:00064fd2  st.w r10,0x0[sp]
ram:00064fd6  st.w r26,0x8[sp]
ram:00064fda  ld.w 0x54[r16],r17
ram:00064fde  mov r12,r8
ram:00064fe0  mov r11,r9
ram:00064fe2  mov 0x64fea,lp
ram:00064fe8  jmp [r17]
ram:00064fea  cmp r0,r26
ram:00064fec  bne 0x00065016
ram:00064fee  jarl 0x00050760,lp
ram:00064ff2  movhi 0x1,r10,r10
ram:00064ff6  movea 0x5c14,r10,r10
ram:00064ffa  movea 0x190,r10,r26
ram:00064ffe  mov r26,r6
ram:00065000  jarl 0x00064eea,lp
ram:00065004  mov r10,r7
ram:00065006  zxb r7
ram:00065008  mov r26,r6
ram:0006500a  jarl 0x0004e584,lp
ram:0006500e  mov r28,r6
ram:00065010  mov r10,r7
ram:00065012  jarl 0x00068650,lp
ram:00065016  LAB_ram_00065016: ld.w 0x2c[r28],r16
ram:0006501a  ld.h 0xf0[r16],r15
ram:0006501e  ld.w 0xf4[r16],r14
ram:00065022  mov 0x6502e,lp
ram:00065028  mov r15,r6
ram:0006502a  add r28,r6
ram:0006502c  jmp [r14]
ram:0006502e  ld.w 0x6c[r29],r10
ram:00065032  mov r28,r6
ram:00065034  movea 0x14,sp,r7
ram:00065038  st.w r10,0x6c[r28]
ram:0006503c  jarl 0x0004ce36,lp
ram:00065040  mov r29,r6
ram:00065042  mov r28,r7
ram:00065044  jarl 0x00064ece,lp
ram:00065048  br 0x00065064
ram:0006504a  LAB_ram_0006504a: jarl 0x00050d98,lp
ram:0006504e  mov r10,r6
ram:00065050  mov 0x1,r7
ram:00065052  jarl 0x0002ea64,lp
ram:00065056  addi 0x1,r27,r7
ram:0006505a  mov 0xd1fe4,r6
ram:00065060  jarl 0x0002eac0,lp
ram:00065064  LAB_ram_00065064: add 0x1,r27
ram:00065066  zxb r27
ram:00065068  LAB_ram_00065068: ld.w 0x488[r29],r17
ram:0006506c  ld.hu 0x8[r17],r17
ram:00065070  cmp r17,r27
ram:00065072  bnc 0x00065078
ram:00065074  jr 0x00064f26
ram:00065078  LAB_ram_00065078: ld.w 0x428[r29],r16
ram:0006507c  ld.w 0x2c[r16],r10
ram:00065080  st.w r29,0xd80[r29]
ram:00065084  movea 0xc,sp,r6
ram:00065088  ld.h 0x48[r10],r7
ram:0006508c  ld.w 0x4c[r10],r12
ram:00065090  mov r16,r13
ram:00065092  mov 0x6509c,lp
ram:00065098  add r13,r7
ram:0006509a  jmp [r12]
ram:0006509c  ld.h 0xc[sp],r11
ram:000650a0  mov 0x1,r10
ram:000650a2  st.h r11,0xca2[r29]
ram:000650a6  ld.w 0x2c[sp],r25
ram:000650aa  ld.w 0x28[sp],r26
ram:000650ae  ld.w 0x24[sp],r27
ram:000650b2  ld.w 0x20[sp],r28
ram:000650b6  ld.w 0x1c[sp],r29
ram:000650ba  ld.w 0x30[sp],lp
ram:000650be  addi 0x34,sp,sp
ram:000650c2  jmp [lp]
*/

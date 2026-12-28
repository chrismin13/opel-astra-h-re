// FuBC_update_screen @ ram:00074eea  (904 bytes)

/* Refreshes the BC menu text */

void FuBC_update_screen(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int *piStack_14;
  
  piStack_14 = (int *)FUN_ram_0006e996(0x1000);
  if (piStack_14 == (int *)0x0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("BC:No buffer available from FURUCOM!");
  }
  else {
    iVar1 = FUN_ram_00039d22();
    if (iVar1 == 0) {
      FUN_ram_0008bd70(param_1 + 0x8c18,&DAT_ram_000d3450);
      FUN_ram_0008bd70(param_1 + 0x9038,&DAT_ram_000d3450);
    }
    else {
      FUN_ram_0008be9c(param_1 + 0x8c18,0x10);
      iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
      uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x7c));
      FUN_ram_0008bd70(param_1 + 0x9038,uVar2);
    }
    uStack_16 = 0;
    uVar2 = FUN_ram_0008b6e0(param_1 + 0x80,&uStack_16);
    FUN_ram_0008bce6(param_1 + 0x8e28,uVar2,uStack_16);
    iVar1 = *(int *)(param_1 + 0x1a0);
    uVar2 = FUN_ram_00071096(*(undefined4 *)(param_1 + 0x1a0));
    FUN_ram_0008bce6(param_1 + 0x9ea8,iVar1 + 0x14,uVar2);
    uVar2 = FUN_ram_0008055e(*(undefined4 *)(param_1 + 0x1a4));
    FUN_ram_0008bd70(param_1 + 0x9248,uVar2);
    FUN_ram_0008bd70(param_1 + 0x9458,*(int *)(param_1 + 0x1a4) + 0x14);
    iVar1 = *(int *)(*(int *)(param_1 + 0x1a4) + 100);
    uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x1a4));
    FUN_ram_0008bd70(param_1 + 0x9668,uVar2);
    iVar1 = FUN_ram_00039d56();
    if (iVar1 == 0) {
      FUN_ram_0008bd70(param_1 + 0x9878,&DAT_ram_000d3450);
      FUN_ram_0008bd70(param_1 + 0x9c98,&DAT_ram_000d3450);
    }
    else {
      FUN_ram_0008bd70(param_1 + 0x9878,&DAT_ram_000d3454);
      FUN_ram_0008be6e(param_1 + 0x9878,0x9a);
      iVar1 = FUN_ram_000713f6(param_1 + 0xf84,2);
      uVar2 = (**(code **)(*(int *)(iVar1 + 100) + 0x44))
                        (*(short *)(*(int *)(iVar1 + 100) + 0x40) + iVar1);
      FUN_ram_0008bd70(param_1 + 0x9c98,uVar2);
    }
    FUN_ram_0007a608(param_1 + 0xe5c);
    uVar2 = FUN_ram_0008b6e0(param_1 + 0xe5c,&uStack_15);
    FUN_ram_0008bce6(param_1 + 0x9a88,uVar2,uStack_15);
    uVar3 = FUN_ram_0008bfa2(param_1 + 0x8e28,4,*piStack_14);
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x9038,4,(uVar3 & 0xffff) + *piStack_14);
    uVar3 = (uVar3 & 0xffff) + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x8c18,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x9248,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x9458,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x9668,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x9ea8,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x9a88,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x9c98,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008bfa2(param_1 + 0x9878,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1;
    if ((uVar3 & 0xffff) == 0) {
      FUN_ram_0006ea0e(piStack_14);
    }
    else {
      *(short *)(piStack_14 + 1) = (short)uVar3;
      cs_post_message(0x76,&piStack_14,4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00074eea  addi -0x18,sp,sp
ram:00074eee  st.w lp,0x14[sp]
ram:00074ef2  st.w r27,0x10[sp]
ram:00074ef6  st.w r28,0xc[sp]
ram:00074efa  st.w r29,0x8[sp]
ram:00074efe  mov r6,r28
ram:00074f00  mov 0x0,r29
ram:00074f02  movea 0x1000,r0,r6
ram:00074f06  jarl 0x0006e996,lp
ram:00074f0a  st.w r10,0x4[sp]
ram:00074f0e  ld.w 0x4[sp],r17
ram:00074f12  cmp r0,r17
ram:00074f14  bne 0x00074f1a
ram:00074f16  jr 0x0007524a
ram:00074f1a  LAB_ram_00074f1a: jarl 0x00039d22,lp
ram:00074f1e  cmp r0,r10
ram:00074f20  be 0x00074f68
ram:00074f22  movhi 0x1,r28,r6
ram:00074f26  movea -0x73e8,r6,r6
ram:00074f2a  movea 0x10,r0,r7
ram:00074f2e  jarl 0x0008be9c,lp
ram:00074f32  ld.w 0x7c[r28],r16
ram:00074f36  ld.w 0x64[r16],r10
ram:00074f3a  addi 0x40,r10,r10
ram:00074f3e  ld.h 0x0[r10],r14
ram:00074f42  ld.w 0x7c[r28],r13
ram:00074f46  mov r14,r15
ram:00074f48  add r13,r15
ram:00074f4a  mov r15,r6
ram:00074f4c  ld.w 0x4[r10],r12
ram:00074f50  mov 0x74f58,lp
ram:00074f56  jmp [r12]
ram:00074f58  movhi 0x1,r28,r6
ram:00074f5c  movea -0x6fc8,r6,r6
ram:00074f60  mov r10,r7
ram:00074f62  jarl 0x0008bd70,lp
ram:00074f66  br 0x00074f8c
ram:00074f68  LAB_ram_00074f68: movhi 0x1,r28,r6
ram:00074f6c  movea -0x73e8,r6,r6
ram:00074f70  mov 0xd3450,r7
ram:00074f76  jarl 0x0008bd70,lp
ram:00074f7a  movhi 0x1,r28,r6
ram:00074f7e  movea -0x6fc8,r6,r6
ram:00074f82  mov 0xd3450,r7
ram:00074f88  jarl 0x0008bd70,lp
ram:00074f8c  LAB_ram_00074f8c: st.b r0,0x2[sp]
ram:00074f90  movea 0x80,r28,r6
ram:00074f94  movea 0x2,sp,r7
ram:00074f98  jarl 0x0008b6e0,lp
ram:00074f9c  movhi 0x1,r28,r6
ram:00074fa0  movea -0x71d8,r6,r6
ram:00074fa4  mov r10,r7
ram:00074fa6  ld.bu 0x2[sp],r11
ram:00074faa  mov r11,r8
ram:00074fac  jarl 0x0008bce6,lp
ram:00074fb0  ld.w 0x1a0[r28],r10
ram:00074fb4  mov r10,r27
ram:00074fb6  ld.w 0x1a0[r28],r17
ram:00074fba  mov r17,r6
ram:00074fbc  jarl 0x00071096,lp
ram:00074fc0  movhi 0x1,r28,r6
ram:00074fc4  movea -0x6158,r6,r6
ram:00074fc8  movea 0x14,r27,r7
ram:00074fcc  mov r10,r8
ram:00074fce  jarl 0x0008bce6,lp
ram:00074fd2  ld.w 0x1a4[r28],r6
ram:00074fd6  jarl 0x0008055e,lp
ram:00074fda  movhi 0x1,r28,r6
ram:00074fde  movea -0x6db8,r6,r6
ram:00074fe2  mov r10,r7
ram:00074fe4  jarl 0x0008bd70,lp
ram:00074fe8  ld.w 0x1a4[r28],r16
ram:00074fec  mov r16,r27
ram:00074fee  movhi 0x1,r28,r6
ram:00074ff2  movea -0x6ba8,r6,r6
ram:00074ff6  movea 0x14,r27,r7
ram:00074ffa  jarl 0x0008bd70,lp
ram:00074ffe  ld.w 0x1a4[r28],r15
ram:00075002  ld.w 0x64[r15],r10
ram:00075006  addi 0x40,r10,r10
ram:0007500a  ld.h 0x0[r10],r13
ram:0007500e  ld.w 0x1a4[r28],r12
ram:00075012  mov r13,r14
ram:00075014  add r12,r14
ram:00075016  mov r14,r6
ram:00075018  ld.w 0x4[r10],r11
ram:0007501c  mov 0x75024,lp
ram:00075022  jmp [r11]
ram:00075024  movhi 0x1,r28,r6
ram:00075028  movea -0x6998,r6,r6
ram:0007502c  mov r10,r7
ram:0007502e  jarl 0x0008bd70,lp
ram:00075032  jarl 0x00039d56,lp
ram:00075036  cmp r0,r10
ram:00075038  be 0x00075096
ram:0007503a  movhi 0x1,r28,r6
ram:0007503e  movea -0x6788,r6,r6
ram:00075042  mov 0xd3454,r7
ram:00075048  jarl 0x0008bd70,lp
ram:0007504c  movhi 0x1,r28,r6
ram:00075050  movea -0x6788,r6,r6
ram:00075054  movea 0x9a,r0,r7
ram:00075058  jarl 0x0008be6e,lp
ram:0007505c  movea 0xf84,r28,r6
ram:00075060  mov 0x2,r7
ram:00075062  jarl 0x000713f6,lp
ram:00075066  mov r10,r12
ram:00075068  ld.w 0x64[r12],r11
ram:0007506c  addi 0x40,r11,r11
ram:00075070  ld.h 0x0[r11],r17
ram:00075074  mov r17,r10
ram:00075076  add r12,r10
ram:00075078  mov r10,r6
ram:0007507a  ld.w 0x4[r11],r16
ram:0007507e  mov 0x75086,lp
ram:00075084  jmp [r16]
ram:00075086  movhi 0x1,r28,r6
ram:0007508a  movea -0x6368,r6,r6
ram:0007508e  mov r10,r7
ram:00075090  jarl 0x0008bd70,lp
ram:00075094  br 0x000750ba
ram:00075096  LAB_ram_00075096: movhi 0x1,r28,r6
ram:0007509a  movea -0x6788,r6,r6
ram:0007509e  mov 0xd3450,r7
ram:000750a4  jarl 0x0008bd70,lp
ram:000750a8  movhi 0x1,r28,r6
ram:000750ac  movea -0x6368,r6,r6
ram:000750b0  mov 0xd3450,r7
ram:000750b6  jarl 0x0008bd70,lp
ram:000750ba  LAB_ram_000750ba: movea 0xe5c,r28,r6
ram:000750be  jarl 0x0007a608,lp
ram:000750c2  movea 0xe5c,r28,r6
ram:000750c6  movea 0x3,sp,r7
ram:000750ca  jarl 0x0008b6e0,lp
ram:000750ce  movhi 0x1,r28,r6
ram:000750d2  movea -0x6578,r6,r6
ram:000750d6  mov r10,r7
ram:000750d8  ld.bu 0x3[sp],r15
ram:000750dc  mov r15,r8
ram:000750de  jarl 0x0008bce6,lp
ram:000750e2  movhi 0x1,r28,r6
ram:000750e6  movea -0x71d8,r6,r6
ram:000750ea  ld.w 0x4[sp],r14
ram:000750ee  ld.w 0x0[r14],r12
ram:000750f2  mov r29,r13
ram:000750f4  add r12,r13
ram:000750f6  mov r13,r8
ram:000750f8  mov 0x4,r7
ram:000750fa  jarl 0x0008bfa2,lp
ram:000750fe  add r10,r29
ram:00075100  zxh r29
ram:00075102  movhi 0x1,r28,r6
ram:00075106  movea -0x6fc8,r6,r6
ram:0007510a  ld.w 0x4[sp],r11
ram:0007510e  ld.w 0x0[r11],r17
ram:00075112  mov r29,r10
ram:00075114  add r17,r10
ram:00075116  mov r10,r8
ram:00075118  mov 0x4,r7
ram:0007511a  jarl 0x0008bfa2,lp
ram:0007511e  add r10,r29
ram:00075120  zxh r29
ram:00075122  movhi 0x1,r28,r6
ram:00075126  movea -0x73e8,r6,r6
ram:0007512a  ld.w 0x4[sp],r16
ram:0007512e  ld.w 0x0[r16],r14
ram:00075132  mov r29,r15
ram:00075134  add r14,r15
ram:00075136  mov r15,r8
ram:00075138  mov 0x4,r7
ram:0007513a  jarl 0x0008bfa2,lp
ram:0007513e  add r10,r29
ram:00075140  zxh r29
ram:00075142  movhi 0x1,r28,r6
ram:00075146  movea -0x6db8,r6,r6
ram:0007514a  ld.w 0x4[sp],r13
ram:0007514e  ld.w 0x0[r13],r11
ram:00075152  mov r29,r12
ram:00075154  add r11,r12
ram:00075156  mov r12,r8
ram:00075158  mov 0x4,r7
ram:0007515a  jarl 0x0008bfa2,lp
ram:0007515e  add r10,r29
ram:00075160  zxh r29
ram:00075162  movhi 0x1,r28,r6
ram:00075166  movea -0x6ba8,r6,r6
ram:0007516a  ld.w 0x4[sp],r10
ram:0007516e  ld.w 0x0[r10],r16
ram:00075172  mov r29,r17
ram:00075174  add r16,r17
ram:00075176  mov r17,r8
ram:00075178  mov 0x4,r7
ram:0007517a  jarl 0x0008bfa2,lp
ram:0007517e  add r10,r29
ram:00075180  zxh r29
ram:00075182  movhi 0x1,r28,r6
ram:00075186  movea -0x6998,r6,r6
ram:0007518a  ld.w 0x4[sp],r15
ram:0007518e  ld.w 0x0[r15],r13
ram:00075192  mov r29,r14
ram:00075194  add r13,r14
ram:00075196  mov r14,r8
ram:00075198  mov 0x4,r7
ram:0007519a  jarl 0x0008bfa2,lp
ram:0007519e  add r10,r29
ram:000751a0  zxh r29
ram:000751a2  movhi 0x1,r28,r6
ram:000751a6  movea -0x6158,r6,r6
ram:000751aa  ld.w 0x4[sp],r12
ram:000751ae  ld.w 0x0[r12],r10
ram:000751b2  mov r29,r11
ram:000751b4  add r10,r11
ram:000751b6  mov r11,r8
ram:000751b8  mov 0x4,r7
ram:000751ba  jarl 0x0008bfa2,lp
ram:000751be  add r10,r29
ram:000751c0  zxh r29
ram:000751c2  movhi 0x1,r28,r6
ram:000751c6  movea -0x6578,r6,r6
ram:000751ca  ld.w 0x4[sp],r17
ram:000751ce  ld.w 0x0[r17],r15
ram:000751d2  mov r29,r16
ram:000751d4  add r15,r16
ram:000751d6  mov r16,r8
ram:000751d8  mov 0x4,r7
ram:000751da  jarl 0x0008bfa2,lp
ram:000751de  add r10,r29
ram:000751e0  zxh r29
ram:000751e2  movhi 0x1,r28,r6
ram:000751e6  movea -0x6368,r6,r6
ram:000751ea  ld.w 0x4[sp],r14
ram:000751ee  ld.w 0x0[r14],r12
ram:000751f2  mov r29,r13
ram:000751f4  add r12,r13
ram:000751f6  mov r13,r8
ram:000751f8  mov 0x4,r7
ram:000751fa  jarl 0x0008bfa2,lp
ram:000751fe  add r10,r29
ram:00075200  zxh r29
ram:00075202  movhi 0x1,r28,r6
ram:00075206  movea -0x6788,r6,r6
ram:0007520a  ld.w 0x4[sp],r11
ram:0007520e  ld.w 0x0[r11],r17
ram:00075212  mov r29,r10
ram:00075214  add r17,r10
ram:00075216  mov r10,r8
ram:00075218  mov 0x4,r7
ram:0007521a  jarl 0x0008bfa2,lp
ram:0007521e  add r10,r29
ram:00075220  zxh r29
ram:00075222  mov r29,r16
ram:00075224  cmp r0,r16
ram:00075226  be 0x00075240
ram:00075228  ld.w 0x4[sp],r15
ram:0007522c  st.h r29,0x4[r15]
ram:00075230  movea 0x4,sp,r7
ram:00075234  movea 0x76,r0,r6
ram:00075238  mov 0x4,r8
ram:0007523a  jarl 0x0003a4e6,lp
ram:0007523e  br 0x0007525c
ram:00075240  LAB_ram_00075240: ld.w 0x4[sp],r6
ram:00075244  jarl 0x0006ea0e,lp
ram:00075248  br 0x0007525c
ram:0007524a  LAB_ram_0007524a: mov 0xf,r6
ram:0007524c  mov 0x1,r7
ram:0007524e  jarl 0x0002ed1a,lp
ram:00075252  mov 0xd39d8,r6
ram:00075258  jarl 0x0002ed62,lp
ram:0007525c  LAB_ram_0007525c: ld.w 0x14[sp],lp
ram:00075260  ld.w 0x8[sp],r29
ram:00075264  ld.w 0xc[sp],r28
ram:00075268  ld.w 0x10[sp],r27
ram:0007526c  addi 0x18,sp,sp
ram:00075270  jmp [lp]
*/

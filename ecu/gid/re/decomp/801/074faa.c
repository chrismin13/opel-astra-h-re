// FuBC_execute @ ram:00074faa  (782 bytes)

/* Recalculates all BC items */

void FuBC_execute(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("BC:Can\'t execute BC1, pointer is null");
  }
  else {
    FUN_ram_000716a0(*(undefined4 *)(param_1 + 0x74));
  }
  FUN_ram_00008a18();
  if (*(int *)(param_1 + 0x78) == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("BC:Can\'t execute BC2, pointer is null");
  }
  else {
    FUN_ram_000716a0(*(undefined4 *)(param_1 + 0x78));
  }
  FUN_ram_00008a18();
  FUN_ram_0007f71a(param_1 + 0x1e04);
  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("BC:Can\'t execute instantaneous consumption, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x7c));
    FUN_ram_0007aaaa(param_1 + 0x84);
  }
  FUN_ram_00008a18();
  if (*(int *)(param_1 + 0x80) == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("BC:Can\'t execute speed calculation, pointer is null");
  }
  else {
    iVar1 = cfg_bc_speed_enabled();
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 100);
      (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x80));
      FUN_ram_0007aaaa(param_1 + 0x1a4);
    }
  }
  FUN_ram_00008a18();
  if (*(int *)(param_1 + 0x2c8) == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("BC:Can\'t execute instantaneous consumption, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c8) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x2c8));
    if (DAT_ram_010023a0 <= DAT_ram_01045708) {
      uStack_13 = 0;
      uStack_12 = 0;
      uStack_11 = 0;
      FUN_ram_000ab8e0(&uStack_13,&uStack_12,&uStack_11);
      iVar1 = *(int *)(*(int *)(param_1 + 0x2c8) + 100);
      uVar2 = (**(code **)(iVar1 + 0x24))
                        ((int)*(short *)(iVar1 + 0x20) + *(int *)(param_1 + 0x2c8),&uStack_10);
      FUN_ram_0002ea78(0xf,8);
      log_printf("%d:%d:%d Range status %s:%d",uStack_13,uStack_12,uStack_11,uStack_10,uVar2);
      DAT_ram_010023a0 = DAT_ram_010023a0 + 1000;
    }
  }
  FUN_ram_00008a18();
  if (*(int *)(param_1 + 0x2c4) == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("BC:Can\'t execute outside air temperature, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c4) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x2c4));
  }
  iVar1 = FUN_ram_00091972(param_1,0);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x10a0) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x10a0) + 0x24))
              ((int)*(short *)(**(int **)(param_1 + 0x10a0) + 0x20) + *(int *)(param_1 + 0x10a0));
  }
  iVar1 = FUN_ram_00091972(param_1,1);
  if (iVar1 != 0) {
    FUN_ram_00090a7a(param_1);
  }
  iVar1 = FUN_ram_0007bd3a(param_1 + 0xaca0);
  if ((*(int *)(param_1 + 0xaca8) == 0) && (iVar1 == 1)) {
    if (*(int *)(param_1 + 0x74) != 0) {
      FUN_ram_00071718(*(undefined4 *)(param_1 + 0x74));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_ram_00071718(*(undefined4 *)(param_1 + 0x78));
    }
    FUN_ram_0003a3a2(0xa1,0,0);
  }
  *(int *)(param_1 + 0xaca8) = iVar1;
  return;
}


/* ---- disassembly ----
ram:00074faa  addi -0x1c,sp,sp
ram:00074fae  st.w lp,0x18[sp]
ram:00074fb2  st.w r28,0x14[sp]
ram:00074fb6  st.w r29,0x10[sp]
ram:00074fba  mov r6,r29
ram:00074fbc  ld.w 0x74[r29],r17
ram:00074fc0  cmp r0,r17
ram:00074fc2  be 0x00074fce
ram:00074fc4  ld.w 0x74[r29],r6
ram:00074fc8  jarl 0x000716a0,lp
ram:00074fcc  br 0x00074fe0
ram:00074fce  LAB_ram_00074fce: mov 0xf,r6
ram:00074fd0  mov 0x1,r7
ram:00074fd2  jarl 0x0002ea78,lp
ram:00074fd6  mov 0xd4a88,r6
ram:00074fdc  jarl 0x0002eac0,lp
ram:00074fe0  LAB_ram_00074fe0: jarl 0x00008a18,lp
ram:00074fe4  movea 0x74,r29,r15
ram:00074fe8  addi 0x4,r15,r16
ram:00074fec  ld.w 0x0[r16],r14
ram:00074ff0  cmp r0,r14
ram:00074ff2  be 0x00075006
ram:00074ff4  movea 0x74,r29,r12
ram:00074ff8  addi 0x4,r12,r13
ram:00074ffc  ld.w 0x0[r13],r6
ram:00075000  jarl 0x000716a0,lp
ram:00075004  br 0x00075018
ram:00075006  LAB_ram_00075006: mov 0xf,r6
ram:00075008  mov 0x1,r7
ram:0007500a  jarl 0x0002ea78,lp
ram:0007500e  mov 0xd4ab0,r6
ram:00075014  jarl 0x0002eac0,lp
ram:00075018  LAB_ram_00075018: jarl 0x00008a18,lp
ram:0007501c  movea 0x1e04,r29,r6
ram:00075020  jarl 0x0007f71a,lp
ram:00075024  ld.w 0x7c[r29],r11
ram:00075028  cmp r0,r11
ram:0007502a  be 0x0007505c
ram:0007502c  ld.w 0x7c[r29],r10
ram:00075030  ld.w 0x64[r10],r10
ram:00075034  addi 0x18,r10,r10
ram:00075038  ld.w 0x7c[r29],r17
ram:0007503c  ld.h 0x0[r10],r15
ram:00075040  mov r15,r16
ram:00075042  add r17,r16
ram:00075044  mov r16,r6
ram:00075046  ld.w 0x4[r10],r14
ram:0007504a  mov 0x75052,lp
ram:00075050  jmp [r14]
ram:00075052  movea 0x84,r29,r6
ram:00075056  jarl 0x0007aaaa,lp
ram:0007505a  br 0x0007506e
ram:0007505c  LAB_ram_0007505c: mov 0xf,r6
ram:0007505e  mov 0x1,r7
ram:00075060  jarl 0x0002ea78,lp
ram:00075064  mov 0xd49fc,r6
ram:0007506a  jarl 0x0002eac0,lp
ram:0007506e  LAB_ram_0007506e: jarl 0x00008a18,lp
ram:00075072  ld.w 0x80[r29],r13
ram:00075076  cmp r0,r13
ram:00075078  be 0x000750b2
ram:0007507a  jarl 0x00039b2e,lp
ram:0007507e  cmp r0,r10
ram:00075080  be 0x000750c4
ram:00075082  ld.w 0x80[r29],r12
ram:00075086  ld.w 0x64[r12],r12
ram:0007508a  addi 0x18,r12,r12
ram:0007508e  ld.w 0x80[r29],r11
ram:00075092  ld.h 0x0[r12],r17
ram:00075096  mov r17,r10
ram:00075098  add r11,r10
ram:0007509a  mov r10,r6
ram:0007509c  ld.w 0x4[r12],r16
ram:000750a0  mov 0x750a8,lp
ram:000750a6  jmp [r16]
ram:000750a8  movea 0x1a4,r29,r6
ram:000750ac  jarl 0x0007aaaa,lp
ram:000750b0  br 0x000750c4
ram:000750b2  LAB_ram_000750b2: mov 0xf,r6
ram:000750b4  mov 0x1,r7
ram:000750b6  jarl 0x0002ea78,lp
ram:000750ba  mov 0xd4a38,r6
ram:000750c0  jarl 0x0002eac0,lp
ram:000750c4  LAB_ram_000750c4: jarl 0x00008a18,lp
ram:000750c8  ld.w 0x2c8[r29],r15
ram:000750cc  cmp r0,r15
ram:000750ce  be 0x00075198
ram:000750d0  ld.w 0x2c8[r29],r14
ram:000750d4  ld.w 0x64[r14],r10
ram:000750d8  addi 0x18,r10,r10
ram:000750dc  ld.h 0x0[r10],r12
ram:000750e0  ld.w 0x2c8[r29],r11
ram:000750e4  mov r12,r13
ram:000750e6  add r11,r13
ram:000750e8  mov r13,r6
ram:000750ea  ld.w 0x4[r10],r10
ram:000750ee  mov 0x750f6,lp
ram:000750f4  jmp [r10]
ram:000750f6  movhi 0x100,r0,r17
ram:000750fa  ld.w 0x23a0[r17],r17
ram:000750fe  movhi 0x104,r0,r16
ram:00075102  ld.w 0x5708[r16],r16
ram:00075106  cmp r17,r16
ram:00075108  bc 0x000751aa
ram:0007510a  st.b r0,0x9[sp]
ram:0007510e  st.b r0,0xa[sp]
ram:00075112  st.b r0,0xb[sp]
ram:00075116  movea 0x9,sp,r6
ram:0007511a  movea 0xa,sp,r7
ram:0007511e  movea 0xb,sp,r8
ram:00075122  jarl 0x000ab8e0,lp
ram:00075126  ld.w 0x2c8[r29],r15
ram:0007512a  ld.w 0x64[r15],r10
ram:0007512e  addi 0x20,r10,r10
ram:00075132  ld.w 0x2c8[r29],r14
ram:00075136  ld.h 0x0[r10],r12
ram:0007513a  mov r12,r13
ram:0007513c  add r14,r13
ram:0007513e  mov r13,r6
ram:00075140  movea 0xc,sp,r7
ram:00075144  ld.w 0x4[r10],r11
ram:00075148  mov 0x75150,lp
ram:0007514e  jmp [r11]
ram:00075150  mov r10,r28
ram:00075152  mov 0xf,r6
ram:00075154  mov 0x8,r7
ram:00075156  jarl 0x0002ea78,lp
ram:0007515a  ld.bu 0x9[sp],r10
ram:0007515e  mov r10,r7
ram:00075160  ld.bu 0xa[sp],r17
ram:00075164  mov r17,r8
ram:00075166  ld.bu 0xb[sp],r16
ram:0007516a  mov r16,r9
ram:0007516c  ld.w 0xc[sp],r15
ram:00075170  st.w r15,0x0[sp]
ram:00075174  st.w r28,0x4[sp]
ram:00075178  mov 0xd4a6c,r6
ram:0007517e  jarl 0x0002eac0,lp
ram:00075182  mov 0x10023a0,r10
ram:00075188  mov r10,r14
ram:0007518a  ld.w 0x0[r14],r13
ram:0007518e  addi 0x3e8,r13,r13
ram:00075192  st.w r13,0x0[r14]
ram:00075196  br 0x000751aa
ram:00075198  LAB_ram_00075198: mov 0xf,r6
ram:0007519a  mov 0x1,r7
ram:0007519c  jarl 0x0002ea78,lp
ram:000751a0  mov 0xd49fc,r6
ram:000751a6  jarl 0x0002eac0,lp
ram:000751aa  LAB_ram_000751aa: jarl 0x00008a18,lp
ram:000751ae  ld.w 0x2c4[r29],r12
ram:000751b2  cmp r0,r12
ram:000751b4  be 0x000751de
ram:000751b6  ld.w 0x2c4[r29],r11
ram:000751ba  ld.w 0x64[r11],r11
ram:000751be  addi 0x18,r11,r11
ram:000751c2  ld.h 0x0[r11],r17
ram:000751c6  ld.w 0x2c4[r29],r16
ram:000751ca  mov r17,r10
ram:000751cc  add r16,r10
ram:000751ce  mov r10,r6
ram:000751d0  ld.w 0x4[r11],r15
ram:000751d4  mov 0x751dc,lp
ram:000751da  jmp [r15]
ram:000751dc  br 0x000751f0
ram:000751de  LAB_ram_000751de: mov 0xf,r6
ram:000751e0  mov 0x1,r7
ram:000751e2  jarl 0x0002ea78,lp
ram:000751e6  mov 0xd4ad8,r6
ram:000751ec  jarl 0x0002eac0,lp
ram:000751f0  LAB_ram_000751f0: mov r29,r6
ram:000751f2  mov 0x0,r7
ram:000751f4  jarl 0x00091972,lp
ram:000751f8  cmp r0,r10
ram:000751fa  be 0x0007522a
ram:000751fc  ld.w 0x10a0[r29],r14
ram:00075200  cmp r0,r14
ram:00075202  be 0x0007522a
ram:00075204  ld.w 0x10a0[r29],r13
ram:00075208  ld.w 0x0[r13],r13
ram:0007520c  addi 0x20,r13,r13
ram:00075210  ld.h 0x0[r13],r11
ram:00075214  ld.w 0x10a0[r29],r10
ram:00075218  mov r11,r12
ram:0007521a  add r10,r12
ram:0007521c  mov r12,r6
ram:0007521e  ld.w 0x4[r13],r17
ram:00075222  mov 0x7522a,lp
ram:00075228  jmp [r17]
ram:0007522a  LAB_ram_0007522a: mov r29,r6
ram:0007522c  mov 0x1,r7
ram:0007522e  jarl 0x00091972,lp
ram:00075232  cmp r0,r10
ram:00075234  be 0x0007523c
ram:00075236  mov r29,r6
ram:00075238  jarl 0x00090a7a,lp
ram:0007523c  LAB_ram_0007523c: movhi 0x1,r29,r6
ram:00075240  movea -0x5360,r6,r6
ram:00075244  jarl 0x0007bd3a,lp
ram:00075248  mov r10,r28
ram:0007524a  movhi 0x1,r29,r18
ram:0007524e  movea -0x5358,r18,r18
ram:00075252  ld.w 0x0[r18],r16
ram:00075256  cmp r0,r16
ram:00075258  bne 0x0007529a
ram:0007525a  cmp 0x1,r28
ram:0007525c  bne 0x0007529a
ram:0007525e  ld.w 0x74[r29],r15
ram:00075262  cmp r0,r15
ram:00075264  be 0x0007526e
ram:00075266  ld.w 0x74[r29],r6
ram:0007526a  jarl 0x00071718,lp
ram:0007526e  LAB_ram_0007526e: movea 0x74,r29,r13
ram:00075272  addi 0x4,r13,r14
ram:00075276  ld.w 0x0[r14],r12
ram:0007527a  cmp r0,r12
ram:0007527c  be 0x0007528e
ram:0007527e  movea 0x74,r29,r10
ram:00075282  addi 0x4,r10,r11
ram:00075286  ld.w 0x0[r11],r6
ram:0007528a  jarl 0x00071718,lp
ram:0007528e  LAB_ram_0007528e: movea 0xa1,r0,r6
ram:00075292  mov 0x0,r7
ram:00075294  mov 0x0,r8
ram:00075296  jarl 0x0003a3a2,lp
ram:0007529a  LAB_ram_0007529a: movhi 0x1,r29,r18
ram:0007529e  movea -0x5358,r18,r18
ram:000752a2  st.w r28,0x0[r18]
ram:000752a6  ld.w 0x18[sp],lp
ram:000752aa  ld.w 0x10[sp],r29
ram:000752ae  ld.w 0x14[sp],r28
ram:000752b2  addi 0x1c,sp,sp
ram:000752b6  jmp [lp]
*/

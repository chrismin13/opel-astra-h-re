// FUN_ram_0005389c @ ram:0005389c  (212 bytes)

undefined4 FUN_ram_0005389c(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  FUN_ram_00068a62(param_1,0xffffff);
  FUN_ram_00068a2e(param_1,0);
  iVar1 = FUN_ram_0005223c(&DAT_ram_01025298,*(undefined1 *)(param_1 + 0x7d),
                           *(undefined1 *)(param_1 + 0x7c));
  if ((iVar1 != 0xff) &&
     (iVar1 = FUN_ram_00053854(&DAT_ram_01028ae4,*(undefined1 *)(param_1 + 0x7d),
                               *(undefined1 *)(param_1 + 0x7c)), iVar1 != 0)) {
    uStack_1c = DAT_ram_000cf3ac;
    uStack_18 = DAT_ram_000cf3b0;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_24,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    uStack_10 = uStack_20;
    uStack_14 = uStack_24;
    local_28 = DAT_ram_000cf3b4;
    FUN_ram_00068ad4(param_1,iVar1,&local_28,&uStack_1c);
  }
  return 1;
}


/* ---- disassembly ----
ram:0005389c  addi -0x28,sp,sp
ram:000538a0  st.w lp,0x24[sp]
ram:000538a4  st.w r28,0x20[sp]
ram:000538a8  st.w r29,0x1c[sp]
ram:000538ac  mov r6,r29
ram:000538ae  mov 0xffffff,r7
ram:000538b4  jarl 0x00068a62,lp
ram:000538b8  mov r29,r6
ram:000538ba  mov 0x0,r7
ram:000538bc  jarl 0x00068a2e,lp
ram:000538c0  ld.bu 0x7d[r29],r7
ram:000538c4  ld.bu 0x7c[r29],r8
ram:000538c8  mov 0x1025298,r6
ram:000538ce  jarl 0x0005223c,lp
ram:000538d2  mov r10,r9
ram:000538d4  addi -0xff,r9,r0
ram:000538d8  be 0x0005395c
ram:000538da  ld.bu 0x7d[r29],r7
ram:000538de  ld.bu 0x7c[r29],r8
ram:000538e2  mov 0x1028ae4,r6
ram:000538e8  jarl 0x00053854,lp
ram:000538ec  mov r10,r28
ram:000538ee  cmp r0,r28
ram:000538f0  be 0x0005395c
ram:000538f2  movhi 0xd,r0,r11
ram:000538f6  ld.w -0xc54[r11],r17
ram:000538fa  movea -0xc54,r11,r11
ram:000538fe  st.w r17,0xc[sp]
ram:00053902  ld.w 0x4[r11],r16
ram:00053906  st.w r16,0x10[sp]
ram:0005390a  ld.w 0x2c[r29],r10
ram:0005390e  ld.h 0x48[r10],r14
ram:00053912  ld.w 0x4c[r10],r13
ram:00053916  movea 0x4,sp,r6
ram:0005391a  mov 0x53926,lp
ram:00053920  mov r14,r7
ram:00053922  add r29,r7
ram:00053924  jmp [r13]
ram:00053926  ld.w 0x8[sp],r17
ram:0005392a  ld.w 0x4[sp],r10
ram:0005392e  movhi 0xd,r0,r14
ram:00053932  st.w r17,0x18[sp]
ram:00053936  ld.hu 0x1a[sp],r15
ram:0005393a  st.w r10,0x14[sp]
ram:0005393e  st.h r17,0x10[sp]
ram:00053942  mov r29,r6
ram:00053944  st.h r15,0x12[sp]
ram:00053948  ld.w -0xc4c[r14],r14
ram:0005394c  mov r28,r7
ram:0005394e  mov sp,r8
ram:00053950  movea 0xc,sp,r9
ram:00053954  st.w r14,0x0[sp]
ram:00053958  jarl 0x00068ad4,lp
ram:0005395c  LAB_ram_0005395c: ld.w 0x24[sp],lp
ram:00053960  ld.w 0x1c[sp],r29
ram:00053964  ld.w 0x20[sp],r28
ram:00053968  mov 0x1,r10
ram:0005396a  addi 0x28,sp,sp
ram:0005396e  jmp [lp]
*/

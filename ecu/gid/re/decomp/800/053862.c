// FUN_ram_00053862 @ ram:00053862  (212 bytes)

undefined4 FUN_ram_00053862(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  FUN_ram_00068a28(param_1,0xffffff);
  FUN_ram_000689f4(param_1,0);
  iVar1 = FUN_ram_0005221a(&DAT_ram_01025294,*(undefined1 *)(param_1 + 0x7d),
                           *(undefined1 *)(param_1 + 0x7c));
  if ((iVar1 != 0xff) &&
     (iVar1 = FUN_ram_0005381a(&DAT_ram_010289b4,*(undefined1 *)(param_1 + 0x7d),
                               *(undefined1 *)(param_1 + 0x7c)), iVar1 != 0)) {
    uStack_1c = DAT_ram_000ce388;
    uStack_18 = DAT_ram_000ce38c;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_24,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    uStack_10 = uStack_20;
    uStack_14 = uStack_24;
    local_28 = DAT_ram_000ce390;
    FUN_ram_00068a9a(param_1,iVar1,&local_28,&uStack_1c);
  }
  return 1;
}


/* ---- disassembly ----
ram:00053862  addi -0x28,sp,sp
ram:00053866  st.w lp,0x24[sp]
ram:0005386a  st.w r28,0x20[sp]
ram:0005386e  st.w r29,0x1c[sp]
ram:00053872  mov r6,r29
ram:00053874  mov 0xffffff,r7
ram:0005387a  jarl 0x00068a28,lp
ram:0005387e  mov r29,r6
ram:00053880  mov 0x0,r7
ram:00053882  jarl 0x000689f4,lp
ram:00053886  ld.bu 0x7d[r29],r7
ram:0005388a  ld.bu 0x7c[r29],r8
ram:0005388e  mov 0x1025294,r6
ram:00053894  jarl 0x0005221a,lp
ram:00053898  mov r10,r9
ram:0005389a  addi -0xff,r9,r0
ram:0005389e  be 0x00053922
ram:000538a0  ld.bu 0x7d[r29],r7
ram:000538a4  ld.bu 0x7c[r29],r8
ram:000538a8  mov 0x10289b4,r6
ram:000538ae  jarl 0x0005381a,lp
ram:000538b2  mov r10,r28
ram:000538b4  cmp r0,r28
ram:000538b6  be 0x00053922
ram:000538b8  movhi 0xd,r0,r11
ram:000538bc  ld.w -0x1c78[r11],r17
ram:000538c0  movea -0x1c78,r11,r11
ram:000538c4  st.w r17,0xc[sp]
ram:000538c8  ld.w 0x4[r11],r16
ram:000538cc  st.w r16,0x10[sp]
ram:000538d0  ld.w 0x2c[r29],r10
ram:000538d4  ld.h 0x48[r10],r14
ram:000538d8  ld.w 0x4c[r10],r13
ram:000538dc  movea 0x4,sp,r6
ram:000538e0  mov 0x538ec,lp
ram:000538e6  mov r14,r7
ram:000538e8  add r29,r7
ram:000538ea  jmp [r13]
ram:000538ec  ld.w 0x8[sp],r17
ram:000538f0  ld.w 0x4[sp],r10
ram:000538f4  movhi 0xd,r0,r14
ram:000538f8  st.w r17,0x18[sp]
ram:000538fc  ld.hu 0x1a[sp],r15
ram:00053900  st.w r10,0x14[sp]
ram:00053904  st.h r17,0x10[sp]
ram:00053908  mov r29,r6
ram:0005390a  st.h r15,0x12[sp]
ram:0005390e  ld.w -0x1c70[r14],r14
ram:00053912  mov r28,r7
ram:00053914  mov sp,r8
ram:00053916  movea 0xc,sp,r9
ram:0005391a  st.w r14,0x0[sp]
ram:0005391e  jarl 0x00068a9a,lp
ram:00053922  LAB_ram_00053922: ld.w 0x24[sp],lp
ram:00053926  ld.w 0x1c[sp],r29
ram:0005392a  ld.w 0x20[sp],r28
ram:0005392e  mov 0x1,r10
ram:00053930  addi 0x28,sp,sp
ram:00053934  jmp [lp]
*/

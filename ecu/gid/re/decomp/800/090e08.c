// FUN_ram_00090e08 @ ram:00090e08  (420 bytes)

void FUN_ram_00090e08(int param_1,uint param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iStack_10;
  
  if (param_2 < 0x5f) {
    if (param_2 == 0x26) {
      (**(code **)(*(int *)(param_1 + 0x70) + 0x34))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x30) + param_1,*(undefined1 *)(param_3 + 1),
                 param_3[2]);
      return;
    }
    if (param_2 == 0x4e) {
      FUN_ram_00090364(param_1,param_3);
      return;
    }
  }
  else {
    if (param_2 == 0x5f) {
      FUN_ram_00090904(param_1,*param_3);
      return;
    }
    if (param_2 == 0x70) {
      *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)((int)param_3 + 1);
      FUN_ram_00090cbe(param_1,*(char *)(param_1 + 0x58) == *(char *)((int)param_3 + 1),
                       *(char *)(param_1 + 0x58) == *(char *)(param_3 + 1),
                       *(undefined1 *)((int)param_3 + 3),*(undefined1 *)((int)param_3 + 6));
      return;
    }
    if (param_2 == 0xfc) {
      if ((*(char *)(param_1 + 0x51) != '\0') && (*(char *)(param_1 + 0x50) != '\0')) {
        uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar1,8);
        log_printf("HandleBaseMessage: Timeout alarm for pending dex request. Retries left: %d",
                   *(undefined1 *)(param_1 + 0x51));
        *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + -1;
        iStack_10 = param_1 + 0x1c;
        cs_post_message(0x5f,&iStack_10,4);
        uVar1 = FUN_ram_000089ea();
        FUN_ram_0003aa74(0xfc,400,uVar1);
        return;
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x50) = 0;
      (**(code **)(*(int *)(param_1 + 0x70) + 0x54))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x50) + param_1);
      return;
    }
  }
  (**(code **)(*(int *)(param_1 + 0x70) + 0x7c))
            (*(short *)(*(int *)(param_1 + 0x70) + 0x78) + param_1,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:00090e08  addi -0x14,sp,sp
ram:00090e0c  st.w lp,0x10[sp]
ram:00090e10  st.w r28,0xc[sp]
ram:00090e14  st.w r29,0x8[sp]
ram:00090e18  mov r6,r29
ram:00090e1a  mov r7,r14
ram:00090e1c  mov r8,r28
ram:00090e1e  mov r9,r13
ram:00090e20  zxh r13
ram:00090e22  mov r14,r10
ram:00090e24  movea 0x5f,r0,r18
ram:00090e28  cmp r18,r10
ram:00090e2a  bnc 0x00090e42
ram:00090e2c  movea 0x26,r0,r18
ram:00090e30  cmp r18,r10
ram:00090e32  be 0x00090eac
ram:00090e34  movea 0x4e,r0,r18
ram:00090e38  cmp r18,r10
ram:00090e3a  be 0x00090e40
ram:00090e3c  jr 0x00090f74
ram:00090e40  LAB_ram_00090e40: br 0x00090e5e
ram:00090e42  LAB_ram_00090e42: movea 0x5f,r0,r18
ram:00090e46  cmp r18,r10
ram:00090e48  be 0x00090ed6
ram:00090e4a  movea 0x70,r0,r18
ram:00090e4e  cmp r18,r10
ram:00090e50  be 0x00090e6a
ram:00090e52  movea 0xfc,r0,r18
ram:00090e56  cmp r18,r10
ram:00090e58  be 0x00090ee4
ram:00090e5a  jr 0x00090f74
ram:00090e5e  LAB_ram_00090e5e: mov r29,r6
ram:00090e60  mov r28,r7
ram:00090e62  jarl 0x00090364,lp
ram:00090e66  jr 0x00090f9a
ram:00090e6a  LAB_ram_00090e6a: ld.bu 0x1[r28],r17
ram:00090e6e  st.b r17,0x55[r29]
ram:00090e72  mov r29,r6
ram:00090e74  ld.bu 0x58[r29],r16
ram:00090e78  ld.bu 0x1[r28],r15
ram:00090e7c  cmp r15,r16
ram:00090e7e  setfe r10
ram:00090e82  mov r10,r14
ram:00090e84  mov r14,r7
ram:00090e86  ld.bu 0x58[r29],r13
ram:00090e8a  ld.bu 0x4[r28],r12
ram:00090e8e  cmp r12,r13
ram:00090e90  setfe r10
ram:00090e94  mov r10,r11
ram:00090e96  mov r11,r8
ram:00090e98  ld.bu 0x3[r28],r10
ram:00090e9c  mov r10,r9
ram:00090e9e  ld.bu 0x6[r28],r17
ram:00090ea2  st.w r17,0x0[sp]
ram:00090ea6  jarl 0x00090cbe,lp
ram:00090eaa  br 0x00090f9a
ram:00090eac  LAB_ram_00090eac: ld.w 0x70[r29],r12
ram:00090eb0  addi 0x30,r12,r12
ram:00090eb4  ld.h 0x0[r12],r15
ram:00090eb8  mov r15,r16
ram:00090eba  add r29,r16
ram:00090ebc  mov r16,r6
ram:00090ebe  ld.bu 0x4[r28],r14
ram:00090ec2  mov r14,r7
ram:00090ec4  ld.w 0x8[r28],r8
ram:00090ec8  ld.w 0x4[r12],r13
ram:00090ecc  mov 0x90ed4,lp
ram:00090ed2  jmp [r13]
ram:00090ed4  br 0x00090f9a
ram:00090ed6  LAB_ram_00090ed6: ld.w 0x0[r28],r10
ram:00090eda  mov r29,r6
ram:00090edc  mov r10,r7
ram:00090ede  jarl 0x00090904,lp
ram:00090ee2  br 0x00090f9a
ram:00090ee4  LAB_ram_00090ee4: ld.bu 0x51[r29],r12
ram:00090ee8  cmp r0,r12
ram:00090eea  bnh 0x00090f48
ram:00090eec  ld.bu 0x50[r29],r11
ram:00090ef0  cmp r0,r11
ram:00090ef2  be 0x00090f48
ram:00090ef4  ld.w 0x5c[r29],r6
ram:00090ef8  jarl 0x0002ec72,lp
ram:00090efc  mov r10,r6
ram:00090efe  mov 0x8,r7
ram:00090f00  jarl 0x0002ed06,lp
ram:00090f04  ld.bu 0x51[r29],r10
ram:00090f08  mov r10,r7
ram:00090f0a  mov 0xd8dd4,r6
ram:00090f10  jarl 0x0002ed62,lp
ram:00090f14  ld.bu 0x51[r29],r17
ram:00090f18  add -0x1,r17
ram:00090f1a  st.b r17,0x51[r29]
ram:00090f1e  movea 0x1c,r29,r16
ram:00090f22  st.w r16,0x4[sp]
ram:00090f26  movea 0x4,sp,r7
ram:00090f2a  movea 0x5f,r0,r6
ram:00090f2e  mov 0x4,r8
ram:00090f30  jarl 0x0003a4e6,lp
ram:00090f34  jarl 0x000089ea,lp
ram:00090f38  mov r10,r8
ram:00090f3a  movea 0xfc,r0,r6
ram:00090f3e  movea 0x190,r0,r7
ram:00090f42  jarl 0x0003aa74,lp
ram:00090f46  br 0x00090f9a
ram:00090f48  LAB_ram_00090f48: ld.bu 0x50[r29],r15
ram:00090f4c  cmp r0,r15
ram:00090f4e  be 0x00090f9a
ram:00090f50  st.b r0,0x50[r29]
ram:00090f54  ld.w 0x70[r29],r10
ram:00090f58  addi 0x50,r10,r10
ram:00090f5c  ld.h 0x0[r10],r13
ram:00090f60  mov r13,r14
ram:00090f62  add r29,r14
ram:00090f64  mov r14,r6
ram:00090f66  ld.w 0x4[r10],r12
ram:00090f6a  mov 0x90f72,lp
ram:00090f70  jmp [r12]
ram:00090f72  br 0x00090f9a
ram:00090f74  LAB_ram_00090f74: ld.w 0x70[r29],r12
ram:00090f78  addi 0x78,r12,r12
ram:00090f7c  ld.h 0x0[r12],r10
ram:00090f80  mov r10,r11
ram:00090f82  add r29,r11
ram:00090f84  mov r11,r6
ram:00090f86  mov r14,r7
ram:00090f88  mov r28,r8
ram:00090f8a  mov r13,r17
ram:00090f8c  mov r17,r9
ram:00090f8e  ld.w 0x4[r12],r16
ram:00090f92  mov 0x90f9a,lp
ram:00090f98  jmp [r16]
ram:00090f9a  LAB_ram_00090f9a: ld.w 0x10[sp],lp
ram:00090f9e  ld.w 0x8[sp],r29
ram:00090fa2  ld.w 0xc[sp],r28
ram:00090fa6  addi 0x14,sp,sp
ram:00090faa  jmp [lp]
*/

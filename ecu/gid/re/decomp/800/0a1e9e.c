// FUN_ram_000a1e9e @ ram:000a1e9e  (392 bytes)

void FUN_ram_000a1e9e(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  char cStack_11;
  undefined1 auStack_10 [4];
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar2 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    puVar3 = &DAT_ram_01041774 + iVar2;
    if (*(int *)(&DAT_ram_01041778 + iVar2) == 6) {
      iVar1 = FUN_ram_0006e6aa((&DAT_ram_0104177c)[iVar2],&cStack_11,auStack_10);
      if (iVar1 == 0) {
        FUN_ram_0002ed06(DAT_ram_010414e0,1);
        log_printf("ProcessKeyGroupRequest: Could not determine if FU 0x%x is local",
                   *(undefined4 *)(&DAT_ram_0104177c + iVar2));
      }
      else if (*(int *)(&DAT_ram_01041788 + iVar2) == 0) {
        if (cStack_11 == '\0') {
          *(undefined4 *)(&DAT_ram_01041788 + iVar2) = 1;
          (&DAT_ram_0104179c)[iVar2] = 3;
          *(undefined4 *)(&DAT_ram_0104178c + iVar2) = *param_1;
          *(undefined4 *)(&DAT_ram_01041790 + iVar2) = param_1[1];
          FUN_ram_000a354c(puVar3);
          FUN_ram_0003aa74(*(undefined4 *)(&DAT_ram_01041798 + iVar2),0xfa,0xd);
        }
        else {
          FUN_ram_000a376a(*(undefined4 *)(&DAT_ram_0104177c + iVar2),*param_1,*puVar3);
          *(undefined4 *)(&DAT_ram_0104177c + iVar2) = *param_1;
          (&DAT_ram_01041784)[iVar2] = *(undefined1 *)((int)param_1 + 5);
          FUN_ram_000a37d6(*param_1,*(undefined1 *)(param_1 + 1),1,*(undefined1 *)((int)param_1 + 5)
                          );
        }
      }
      else {
        FUN_ram_000a37d6(*param_1,*(undefined1 *)(param_1 + 1),0,0);
      }
    }
    else if (*(int *)(&DAT_ram_01041788 + iVar2) == 0) {
      *(undefined4 *)(&DAT_ram_01041788 + iVar2) = 1;
      (&DAT_ram_0104179c)[iVar2] = 3;
      *(undefined4 *)(&DAT_ram_0104178c + iVar2) = *param_1;
      *(undefined4 *)(&DAT_ram_01041790 + iVar2) = param_1[1];
      FUN_ram_000a354c(puVar3);
      FUN_ram_0003aa74(*(undefined4 *)(&DAT_ram_01041798 + iVar2),0xfa,0xd);
    }
    else {
      FUN_ram_000a37d6(*param_1,*(undefined1 *)(param_1 + 1),0,0);
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("ProcessKeyGroupRequest: Unknown key group: 0x%x",*(undefined1 *)(param_1 + 1));
  }
  return;
}


/* ---- disassembly ----
ram:000a1e9e  addi -0x14,sp,sp
ram:000a1ea2  st.w lp,0x10[sp]
ram:000a1ea6  st.w r28,0xc[sp]
ram:000a1eaa  st.w r29,0x8[sp]
ram:000a1eae  mov r6,r28
ram:000a1eb0  ld.bu 0x4[r28],r17
ram:000a1eb4  cmp 0x7,r17
ram:000a1eb6  bc 0x000a1ebc
ram:000a1eb8  jr 0x000a1ff6
ram:000a1ebc  LAB_ram_000a1ebc: ld.bu 0x4[r28],r15
ram:000a1ec0  mulhi 0x2c,r15,r16
ram:000a1ec4  mov 0x1041774,r14
ram:000a1eca  mov r16,r29
ram:000a1ecc  add r14,r29
ram:000a1ece  ld.w 0x4[r29],r13
ram:000a1ed2  cmp 0x6,r13
ram:000a1ed4  bne 0x000a1fa2
ram:000a1ed6  ld.bu 0x8[r29],r12
ram:000a1eda  mov r12,r11
ram:000a1edc  mov r11,r6
ram:000a1ede  movea 0x3,sp,r7
ram:000a1ee2  movea 0x4,sp,r8
ram:000a1ee6  jarl 0x0006e6aa,lp
ram:000a1eea  cmp r0,r10
ram:000a1eec  be 0x000a1f84
ram:000a1eee  ld.w 0x14[r29],r10
ram:000a1ef2  cmp r0,r10
ram:000a1ef4  bne 0x000a1f70
ram:000a1ef6  ld.bu 0x3[sp],r17
ram:000a1efa  cmp r0,r17
ram:000a1efc  be 0x000a1f38
ram:000a1efe  ld.w 0x8[r29],r6
ram:000a1f02  ld.w 0x0[r28],r7
ram:000a1f06  ld.bu 0x0[r29],r16
ram:000a1f0a  mov r16,r8
ram:000a1f0c  jarl 0x000a376a,lp
ram:000a1f10  ld.w 0x0[r28],r15
ram:000a1f14  st.w r15,0x8[r29]
ram:000a1f18  ld.bu 0x5[r28],r14
ram:000a1f1c  st.b r14,0x10[r29]
ram:000a1f20  ld.w 0x0[r28],r6
ram:000a1f24  ld.bu 0x4[r28],r13
ram:000a1f28  mov r13,r7
ram:000a1f2a  ld.bu 0x5[r28],r12
ram:000a1f2e  mov r12,r9
ram:000a1f30  mov 0x1,r8
ram:000a1f32  jarl 0x000a37d6,lp
ram:000a1f36  br 0x000a2014
ram:000a1f38  LAB_ram_000a1f38: mov 0x1,r11
ram:000a1f3a  st.w r11,0x14[r29]
ram:000a1f3e  mov 0x3,r10
ram:000a1f40  st.b r10,0x28[r29]
ram:000a1f44  mov r28,r17
ram:000a1f46  movea 0x18,r29,r16
ram:000a1f4a  ld.w 0x0[r17],r15
ram:000a1f4e  st.w r15,0x0[r16]
ram:000a1f52  ld.w 0x4[r17],r14
ram:000a1f56  st.w r14,0x4[r16]
ram:000a1f5a  mov r29,r6
ram:000a1f5c  jarl 0x000a354c,lp
ram:000a1f60  ld.w 0x24[r29],r6
ram:000a1f64  movea 0xfa,r0,r7
ram:000a1f68  mov 0xd,r8
ram:000a1f6a  jarl 0x0003aa74,lp
ram:000a1f6e  br 0x000a2014
ram:000a1f70  LAB_ram_000a1f70: ld.w 0x0[r28],r6
ram:000a1f74  ld.bu 0x4[r28],r13
ram:000a1f78  mov r13,r7
ram:000a1f7a  mov 0x0,r8
ram:000a1f7c  mov 0x0,r9
ram:000a1f7e  jarl 0x000a37d6,lp
ram:000a1f82  br 0x000a2014
ram:000a1f84  LAB_ram_000a1f84: movhi 0x104,r0,r6
ram:000a1f88  ld.w 0x14e0[r6],r6
ram:000a1f8c  mov 0x1,r7
ram:000a1f8e  jarl 0x0002ed06,lp
ram:000a1f92  ld.w 0x8[r29],r7
ram:000a1f96  mov 0xdac48,r6
ram:000a1f9c  jarl 0x0002ed62,lp
ram:000a1fa0  br 0x000a2014
ram:000a1fa2  LAB_ram_000a1fa2: ld.w 0x14[r29],r12
ram:000a1fa6  cmp r0,r12
ram:000a1fa8  bne 0x000a1fe2
ram:000a1faa  mov 0x1,r11
ram:000a1fac  st.w r11,0x14[r29]
ram:000a1fb0  mov 0x3,r10
ram:000a1fb2  st.b r10,0x28[r29]
ram:000a1fb6  mov r28,r17
ram:000a1fb8  movea 0x18,r29,r16
ram:000a1fbc  ld.w 0x0[r17],r15
ram:000a1fc0  st.w r15,0x0[r16]
ram:000a1fc4  ld.w 0x4[r17],r14
ram:000a1fc8  st.w r14,0x4[r16]
ram:000a1fcc  mov r29,r6
ram:000a1fce  jarl 0x000a354c,lp
ram:000a1fd2  ld.w 0x24[r29],r6
ram:000a1fd6  movea 0xfa,r0,r7
ram:000a1fda  mov 0xd,r8
ram:000a1fdc  jarl 0x0003aa74,lp
ram:000a1fe0  br 0x000a2014
ram:000a1fe2  LAB_ram_000a1fe2: ld.w 0x0[r28],r6
ram:000a1fe6  ld.bu 0x4[r28],r13
ram:000a1fea  mov r13,r7
ram:000a1fec  mov 0x0,r8
ram:000a1fee  mov 0x0,r9
ram:000a1ff0  jarl 0x000a37d6,lp
ram:000a1ff4  br 0x000a2014
ram:000a1ff6  LAB_ram_000a1ff6: movhi 0x104,r0,r6
ram:000a1ffa  ld.w 0x14e0[r6],r6
ram:000a1ffe  mov 0x1,r7
ram:000a2000  jarl 0x0002ed06,lp
ram:000a2004  ld.bu 0x4[r28],r12
ram:000a2008  mov r12,r7
ram:000a200a  mov 0xdac88,r6
ram:000a2010  jarl 0x0002ed62,lp
ram:000a2014  LAB_ram_000a2014: ld.w 0x10[sp],lp
ram:000a2018  ld.w 0x8[sp],r29
ram:000a201c  ld.w 0xc[sp],r28
ram:000a2020  addi 0x14,sp,sp
ram:000a2024  jmp [lp]
*/

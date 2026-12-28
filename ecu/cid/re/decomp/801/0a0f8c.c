// Key_ProcessGroupRequest @ ram:000a0f8c  (392 bytes)

/* A local function unit wants a key group */

void Key_ProcessGroupRequest(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  char cStack_11;
  undefined1 auStack_10 [4];
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar2 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    puVar3 = &key_group_state + iVar2;
    if (*(int *)(&DAT_ram_010c2698 + iVar2) == 6) {
      iVar1 = furucomm_node_info((&DAT_ram_010c269c)[iVar2],&cStack_11,auStack_10);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010c2400,1);
        log_printf("ProcessKeyGroupRequest: Could not determine if FU 0x%x is local",
                   *(undefined4 *)(&DAT_ram_010c269c + iVar2));
      }
      else if (*(int *)(&DAT_ram_010c26a8 + iVar2) == 0) {
        if (cStack_11 == '\0') {
          *(undefined4 *)(&DAT_ram_010c26a8 + iVar2) = 1;
          (&DAT_ram_010c26bc)[iVar2] = 3;
          *(undefined4 *)(&DAT_ram_010c26ac + iVar2) = *param_1;
          *(undefined4 *)(&DAT_ram_010c26b0 + iVar2) = param_1[1];
          Key_SendGroupRequest(puVar3);
          alarm_set(*(undefined4 *)(&DAT_ram_010c26b8 + iVar2),0xfa,0xd);
        }
        else {
          Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c269c + iVar2),*param_1,*puVar3);
          *(undefined4 *)(&DAT_ram_010c269c + iVar2) = *param_1;
          (&DAT_ram_010c26a4)[iVar2] = *(undefined1 *)((int)param_1 + 5);
          Key_SendRequestResponse
                    (*param_1,*(undefined1 *)(param_1 + 1),1,*(undefined1 *)((int)param_1 + 5));
        }
      }
      else {
        Key_SendRequestResponse(*param_1,*(undefined1 *)(param_1 + 1),0,0);
      }
    }
    else if (*(int *)(&DAT_ram_010c26a8 + iVar2) == 0) {
      *(undefined4 *)(&DAT_ram_010c26a8 + iVar2) = 1;
      (&DAT_ram_010c26bc)[iVar2] = 3;
      *(undefined4 *)(&DAT_ram_010c26ac + iVar2) = *param_1;
      *(undefined4 *)(&DAT_ram_010c26b0 + iVar2) = param_1[1];
      Key_SendGroupRequest(puVar3);
      alarm_set(*(undefined4 *)(&DAT_ram_010c26b8 + iVar2),0xfa,0xd);
    }
    else {
      Key_SendRequestResponse(*param_1,*(undefined1 *)(param_1 + 1),0,0);
    }
  }
  else {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("ProcessKeyGroupRequest: Unknown key group: 0x%x",*(undefined1 *)(param_1 + 1));
  }
  return;
}


/* ---- disassembly ----
ram:000a0f8c  addi -0x14,sp,sp
ram:000a0f90  st.w lp,0x10[sp]
ram:000a0f94  st.w r28,0xc[sp]
ram:000a0f98  st.w r29,0x8[sp]
ram:000a0f9c  mov r6,r28
ram:000a0f9e  ld.bu 0x4[r28],r17
ram:000a0fa2  cmp 0x7,r17
ram:000a0fa4  bc 0x000a0faa
ram:000a0fa6  jr 0x000a10e4
ram:000a0faa  LAB_ram_000a0faa: ld.bu 0x4[r28],r15
ram:000a0fae  mulhi 0x2c,r15,r16
ram:000a0fb2  mov 0x10c2694,r14
ram:000a0fb8  mov r16,r29
ram:000a0fba  add r14,r29
ram:000a0fbc  ld.w 0x4[r29],r13
ram:000a0fc0  cmp 0x6,r13
ram:000a0fc2  bne 0x000a1090
ram:000a0fc4  ld.bu 0x8[r29],r12
ram:000a0fc8  mov r12,r11
ram:000a0fca  mov r11,r6
ram:000a0fcc  movea 0x3,sp,r7
ram:000a0fd0  movea 0x4,sp,r8
ram:000a0fd4  jarl 0x0006cf98,lp
ram:000a0fd8  cmp r0,r10
ram:000a0fda  be 0x000a1072
ram:000a0fdc  ld.w 0x14[r29],r10
ram:000a0fe0  cmp r0,r10
ram:000a0fe2  bne 0x000a105e
ram:000a0fe4  ld.bu 0x3[sp],r17
ram:000a0fe8  cmp r0,r17
ram:000a0fea  be 0x000a1026
ram:000a0fec  ld.w 0x8[r29],r6
ram:000a0ff0  ld.w 0x0[r28],r7
ram:000a0ff4  ld.bu 0x0[r29],r16
ram:000a0ff8  mov r16,r8
ram:000a0ffa  jarl 0x000a2858,lp
ram:000a0ffe  ld.w 0x0[r28],r15
ram:000a1002  st.w r15,0x8[r29]
ram:000a1006  ld.bu 0x5[r28],r14
ram:000a100a  st.b r14,0x10[r29]
ram:000a100e  ld.w 0x0[r28],r6
ram:000a1012  ld.bu 0x4[r28],r13
ram:000a1016  mov r13,r7
ram:000a1018  ld.bu 0x5[r28],r12
ram:000a101c  mov r12,r9
ram:000a101e  mov 0x1,r8
ram:000a1020  jarl 0x000a28c4,lp
ram:000a1024  br 0x000a1102
ram:000a1026  LAB_ram_000a1026: mov 0x1,r11
ram:000a1028  st.w r11,0x14[r29]
ram:000a102c  mov 0x3,r10
ram:000a102e  st.b r10,0x28[r29]
ram:000a1032  mov r28,r17
ram:000a1034  movea 0x18,r29,r16
ram:000a1038  ld.w 0x0[r17],r15
ram:000a103c  st.w r15,0x0[r16]
ram:000a1040  ld.w 0x4[r17],r14
ram:000a1044  st.w r14,0x4[r16]
ram:000a1048  mov r29,r6
ram:000a104a  jarl 0x000a263a,lp
ram:000a104e  ld.w 0x24[r29],r6
ram:000a1052  movea 0xfa,r0,r7
ram:000a1056  mov 0xd,r8
ram:000a1058  jarl 0x0003a03c,lp
ram:000a105c  br 0x000a1102
ram:000a105e  LAB_ram_000a105e: ld.w 0x0[r28],r6
ram:000a1062  ld.bu 0x4[r28],r13
ram:000a1066  mov r13,r7
ram:000a1068  mov 0x0,r8
ram:000a106a  mov 0x0,r9
ram:000a106c  jarl 0x000a28c4,lp
ram:000a1070  br 0x000a1102
ram:000a1072  LAB_ram_000a1072: movhi 0x10c,r0,r6
ram:000a1076  ld.w 0x2400[r6],r6
ram:000a107a  mov 0x1,r7
ram:000a107c  jarl 0x0002e1d4,lp
ram:000a1080  ld.w 0x8[r29],r7
ram:000a1084  mov 0xd7750,r6
ram:000a108a  jarl 0x0002e230,lp
ram:000a108e  br 0x000a1102
ram:000a1090  LAB_ram_000a1090: ld.w 0x14[r29],r12
ram:000a1094  cmp r0,r12
ram:000a1096  bne 0x000a10d0
ram:000a1098  mov 0x1,r11
ram:000a109a  st.w r11,0x14[r29]
ram:000a109e  mov 0x3,r10
ram:000a10a0  st.b r10,0x28[r29]
ram:000a10a4  mov r28,r17
ram:000a10a6  movea 0x18,r29,r16
ram:000a10aa  ld.w 0x0[r17],r15
ram:000a10ae  st.w r15,0x0[r16]
ram:000a10b2  ld.w 0x4[r17],r14
ram:000a10b6  st.w r14,0x4[r16]
ram:000a10ba  mov r29,r6
ram:000a10bc  jarl 0x000a263a,lp
ram:000a10c0  ld.w 0x24[r29],r6
ram:000a10c4  movea 0xfa,r0,r7
ram:000a10c8  mov 0xd,r8
ram:000a10ca  jarl 0x0003a03c,lp
ram:000a10ce  br 0x000a1102
ram:000a10d0  LAB_ram_000a10d0: ld.w 0x0[r28],r6
ram:000a10d4  ld.bu 0x4[r28],r13
ram:000a10d8  mov r13,r7
ram:000a10da  mov 0x0,r8
ram:000a10dc  mov 0x0,r9
ram:000a10de  jarl 0x000a28c4,lp
ram:000a10e2  br 0x000a1102
ram:000a10e4  LAB_ram_000a10e4: movhi 0x10c,r0,r6
ram:000a10e8  ld.w 0x2400[r6],r6
ram:000a10ec  mov 0x1,r7
ram:000a10ee  jarl 0x0002e1d4,lp
ram:000a10f2  ld.bu 0x4[r28],r12
ram:000a10f6  mov r12,r7
ram:000a10f8  mov 0xd7790,r6
ram:000a10fe  jarl 0x0002e230,lp
ram:000a1102  LAB_ram_000a1102: ld.w 0x10[sp],lp
ram:000a1106  ld.w 0x8[sp],r29
ram:000a110a  ld.w 0xc[sp],r28
ram:000a110e  addi 0x14,sp,sp
ram:000a1112  jmp [lp]
*/

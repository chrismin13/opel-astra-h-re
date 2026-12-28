// Key_ProcessGroupRequest @ ram:000a00da  (392 bytes)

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
    if (*(int *)(&DAT_ram_010c1d70 + iVar2) == 6) {
      iVar1 = furucomm_node_info((&DAT_ram_010c1d74)[iVar2],&cStack_11,auStack_10);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010c1ad8,1);
        log_printf("ProcessKeyGroupRequest: Could not determine if FU 0x%x is local",
                   *(undefined4 *)(&DAT_ram_010c1d74 + iVar2));
      }
      else if (*(int *)(&DAT_ram_010c1d80 + iVar2) == 0) {
        if (cStack_11 == '\0') {
          *(undefined4 *)(&DAT_ram_010c1d80 + iVar2) = 1;
          (&DAT_ram_010c1d94)[iVar2] = 3;
          *(undefined4 *)(&DAT_ram_010c1d84 + iVar2) = *param_1;
          *(undefined4 *)(&DAT_ram_010c1d88 + iVar2) = param_1[1];
          Key_SendGroupRequest(puVar3);
          alarm_set(*(undefined4 *)(&DAT_ram_010c1d90 + iVar2),0xfa,0xd);
        }
        else {
          Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c1d74 + iVar2),*param_1,*puVar3);
          *(undefined4 *)(&DAT_ram_010c1d74 + iVar2) = *param_1;
          (&DAT_ram_010c1d7c)[iVar2] = *(undefined1 *)((int)param_1 + 5);
          Key_SendRequestResponse
                    (*param_1,*(undefined1 *)(param_1 + 1),1,*(undefined1 *)((int)param_1 + 5));
        }
      }
      else {
        Key_SendRequestResponse(*param_1,*(undefined1 *)(param_1 + 1),0,0);
      }
    }
    else if (*(int *)(&DAT_ram_010c1d80 + iVar2) == 0) {
      *(undefined4 *)(&DAT_ram_010c1d80 + iVar2) = 1;
      (&DAT_ram_010c1d94)[iVar2] = 3;
      *(undefined4 *)(&DAT_ram_010c1d84 + iVar2) = *param_1;
      *(undefined4 *)(&DAT_ram_010c1d88 + iVar2) = param_1[1];
      Key_SendGroupRequest(puVar3);
      alarm_set(*(undefined4 *)(&DAT_ram_010c1d90 + iVar2),0xfa,0xd);
    }
    else {
      Key_SendRequestResponse(*param_1,*(undefined1 *)(param_1 + 1),0,0);
    }
  }
  else {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("ProcessKeyGroupRequest: Unknown key group: 0x%x",*(undefined1 *)(param_1 + 1));
  }
  return;
}


/* ---- disassembly ----
ram:000a00da  addi -0x14,sp,sp
ram:000a00de  st.w lp,0x10[sp]
ram:000a00e2  st.w r28,0xc[sp]
ram:000a00e6  st.w r29,0x8[sp]
ram:000a00ea  mov r6,r28
ram:000a00ec  ld.bu 0x4[r28],r17
ram:000a00f0  cmp 0x7,r17
ram:000a00f2  bc 0x000a00f8
ram:000a00f4  jr 0x000a0232
ram:000a00f8  LAB_ram_000a00f8: ld.bu 0x4[r28],r15
ram:000a00fc  mulhi 0x2c,r15,r16
ram:000a0100  mov 0x10c1d6c,r14
ram:000a0106  mov r16,r29
ram:000a0108  add r14,r29
ram:000a010a  ld.w 0x4[r29],r13
ram:000a010e  cmp 0x6,r13
ram:000a0110  bne 0x000a01de
ram:000a0112  ld.bu 0x8[r29],r12
ram:000a0116  mov r12,r11
ram:000a0118  mov r11,r6
ram:000a011a  movea 0x3,sp,r7
ram:000a011e  movea 0x4,sp,r8
ram:000a0122  jarl 0x0006cdf4,lp
ram:000a0126  cmp r0,r10
ram:000a0128  be 0x000a01c0
ram:000a012a  ld.w 0x14[r29],r10
ram:000a012e  cmp r0,r10
ram:000a0130  bne 0x000a01ac
ram:000a0132  ld.bu 0x3[sp],r17
ram:000a0136  cmp r0,r17
ram:000a0138  be 0x000a0174
ram:000a013a  ld.w 0x8[r29],r6
ram:000a013e  ld.w 0x0[r28],r7
ram:000a0142  ld.bu 0x0[r29],r16
ram:000a0146  mov r16,r8
ram:000a0148  jarl 0x000a19a6,lp
ram:000a014c  ld.w 0x0[r28],r15
ram:000a0150  st.w r15,0x8[r29]
ram:000a0154  ld.bu 0x5[r28],r14
ram:000a0158  st.b r14,0x10[r29]
ram:000a015c  ld.w 0x0[r28],r6
ram:000a0160  ld.bu 0x4[r28],r13
ram:000a0164  mov r13,r7
ram:000a0166  ld.bu 0x5[r28],r12
ram:000a016a  mov r12,r9
ram:000a016c  mov 0x1,r8
ram:000a016e  jarl 0x000a1a12,lp
ram:000a0172  br 0x000a0250
ram:000a0174  LAB_ram_000a0174: mov 0x1,r11
ram:000a0176  st.w r11,0x14[r29]
ram:000a017a  mov 0x3,r10
ram:000a017c  st.b r10,0x28[r29]
ram:000a0180  mov r28,r17
ram:000a0182  movea 0x18,r29,r16
ram:000a0186  ld.w 0x0[r17],r15
ram:000a018a  st.w r15,0x0[r16]
ram:000a018e  ld.w 0x4[r17],r14
ram:000a0192  st.w r14,0x4[r16]
ram:000a0196  mov r29,r6
ram:000a0198  jarl 0x000a1788,lp
ram:000a019c  ld.w 0x24[r29],r6
ram:000a01a0  movea 0xfa,r0,r7
ram:000a01a4  mov 0xd,r8
ram:000a01a6  jarl 0x0003a01e,lp
ram:000a01aa  br 0x000a0250
ram:000a01ac  LAB_ram_000a01ac: ld.w 0x0[r28],r6
ram:000a01b0  ld.bu 0x4[r28],r13
ram:000a01b4  mov r13,r7
ram:000a01b6  mov 0x0,r8
ram:000a01b8  mov 0x0,r9
ram:000a01ba  jarl 0x000a1a12,lp
ram:000a01be  br 0x000a0250
ram:000a01c0  LAB_ram_000a01c0: movhi 0x10c,r0,r6
ram:000a01c4  ld.w 0x1ad8[r6],r6
ram:000a01c8  mov 0x1,r7
ram:000a01ca  jarl 0x0002e1c2,lp
ram:000a01ce  ld.w 0x8[r29],r7
ram:000a01d2  mov 0xd65c0,r6
ram:000a01d8  jarl 0x0002e21e,lp
ram:000a01dc  br 0x000a0250
ram:000a01de  LAB_ram_000a01de: ld.w 0x14[r29],r12
ram:000a01e2  cmp r0,r12
ram:000a01e4  bne 0x000a021e
ram:000a01e6  mov 0x1,r11
ram:000a01e8  st.w r11,0x14[r29]
ram:000a01ec  mov 0x3,r10
ram:000a01ee  st.b r10,0x28[r29]
ram:000a01f2  mov r28,r17
ram:000a01f4  movea 0x18,r29,r16
ram:000a01f8  ld.w 0x0[r17],r15
ram:000a01fc  st.w r15,0x0[r16]
ram:000a0200  ld.w 0x4[r17],r14
ram:000a0204  st.w r14,0x4[r16]
ram:000a0208  mov r29,r6
ram:000a020a  jarl 0x000a1788,lp
ram:000a020e  ld.w 0x24[r29],r6
ram:000a0212  movea 0xfa,r0,r7
ram:000a0216  mov 0xd,r8
ram:000a0218  jarl 0x0003a01e,lp
ram:000a021c  br 0x000a0250
ram:000a021e  LAB_ram_000a021e: ld.w 0x0[r28],r6
ram:000a0222  ld.bu 0x4[r28],r13
ram:000a0226  mov r13,r7
ram:000a0228  mov 0x0,r8
ram:000a022a  mov 0x0,r9
ram:000a022c  jarl 0x000a1a12,lp
ram:000a0230  br 0x000a0250
ram:000a0232  LAB_ram_000a0232: movhi 0x10c,r0,r6
ram:000a0236  ld.w 0x1ad8[r6],r6
ram:000a023a  mov 0x1,r7
ram:000a023c  jarl 0x0002e1c2,lp
ram:000a0240  ld.bu 0x4[r28],r12
ram:000a0244  mov r12,r7
ram:000a0246  mov 0xd6600,r6
ram:000a024c  jarl 0x0002e21e,lp
ram:000a0250  LAB_ram_000a0250: ld.w 0x10[sp],lp
ram:000a0254  ld.w 0x8[sp],r29
ram:000a0258  ld.w 0xc[sp],r28
ram:000a025c  addi 0x14,sp,sp
ram:000a0260  jmp [lp]
*/

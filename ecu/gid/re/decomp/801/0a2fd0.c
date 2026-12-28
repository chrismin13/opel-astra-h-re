// FUN_ram_000a2fd0 @ ram:000a2fd0  (226 bytes)

void FUN_ram_000a2fd0(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar3 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    if (*(int *)(&DAT_ram_010420a0 + iVar3) == 6) {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("ProcessKeyGroupAllow: Internal FU 0x%x tried to set allow mask for internal key group 0x%x, not allowed"
                 ,*param_1,(&DAT_ram_0104209c)[iVar3]);
    }
    else {
      bVar2 = 1;
      uVar1 = 0;
      do {
        if ((&DAT_ram_01002470)[uVar1] == *param_1) {
          if (*(char *)((int)param_1 + 5) != '\0') {
            (&DAT_ram_010420a8)[iVar3] = (&DAT_ram_010420a8)[iVar3] | bVar2;
            return;
          }
          (&DAT_ram_010420a8)[iVar3] = (&DAT_ram_010420a8)[iVar3] & ~bVar2;
          return;
        }
        bVar2 = bVar2 << 1;
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < 5);
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("ProcessKeyGroupAllow: Unknown key group 0x%x from FU 0x%x",(char)param_1[1],*param_1
              );
  }
  return;
}


/* ---- disassembly ----
ram:000a2fd0  add -0xc,sp
ram:000a2fd2  st.w lp,0x8[sp]
ram:000a2fd6  st.w r28,0x4[sp]
ram:000a2fda  st.w r29,0x0[sp]
ram:000a2fde  mov r6,r28
ram:000a2fe0  ld.bu 0x4[r28],r17
ram:000a2fe4  cmp 0x7,r17
ram:000a2fe6  bnc 0x000a3080
ram:000a2fe8  ld.bu 0x4[r28],r15
ram:000a2fec  mulhi 0x2c,r15,r16
ram:000a2ff0  mov 0x104209c,r14
ram:000a2ff6  mov r16,r29
ram:000a2ff8  add r14,r29
ram:000a2ffa  ld.w 0x4[r29],r13
ram:000a2ffe  cmp 0x6,r13
ram:000a3000  be 0x000a305c
ram:000a3002  mov 0x1,r13
ram:000a3004  mov 0x0,r9
ram:000a3006  LAB_ram_000a3006: mov r9,r11
ram:000a3008  shl 0x2,r11
ram:000a300a  mov r11,r12
ram:000a300c  mov 0x1002470,r17
ram:000a3012  mov r12,r10
ram:000a3014  add r17,r10
ram:000a3016  ld.w 0x0[r28],r16
ram:000a301a  ld.w 0x0[r10],r15
ram:000a301e  cmp r16,r15
ram:000a3020  bne 0x000a3048
ram:000a3022  ld.bu 0x5[r28],r14
ram:000a3026  cmp r0,r14
ram:000a3028  be 0x000a3038
ram:000a302a  mov r13,r12
ram:000a302c  ld.bu 0xc[r29],r11
ram:000a3030  or r12,r11
ram:000a3032  st.b r11,0xc[r29]
ram:000a3036  br 0x000a30a2
ram:000a3038  LAB_ram_000a3038: mov r13,r10
ram:000a303a  not r10,r17
ram:000a303c  ld.bu 0xc[r29],r16
ram:000a3040  and r17,r16
ram:000a3042  st.b r16,0xc[r29]
ram:000a3046  br 0x000a30a2
ram:000a3048  LAB_ram_000a3048: mov r13,r15
ram:000a304a  shl 0x1,r15
ram:000a304c  mov r15,r13
ram:000a304e  zxb r13
ram:000a3050  add 0x1,r9
ram:000a3052  zxb r9
ram:000a3054  mov r9,r14
ram:000a3056  cmp 0x5,r14
ram:000a3058  bc 0x000a3006
ram:000a305a  br 0x000a30a2
ram:000a305c  LAB_ram_000a305c: movhi 0x104,r0,r6
ram:000a3060  ld.w 0x1e08[r6],r6
ram:000a3064  mov 0x1,r7
ram:000a3066  jarl 0x0002ea64,lp
ram:000a306a  ld.w 0x0[r28],r7
ram:000a306e  ld.bu 0x0[r29],r13
ram:000a3072  mov r13,r8
ram:000a3074  mov 0xdc0b8,r6
ram:000a307a  jarl 0x0002eac0,lp
ram:000a307e  br 0x000a30a2
ram:000a3080  LAB_ram_000a3080: movhi 0x104,r0,r6
ram:000a3084  ld.w 0x1e08[r6],r6
ram:000a3088  mov 0x1,r7
ram:000a308a  jarl 0x0002ea64,lp
ram:000a308e  ld.bu 0x4[r28],r12
ram:000a3092  mov r12,r7
ram:000a3094  ld.w 0x0[r28],r8
ram:000a3098  mov 0xdc07c,r6
ram:000a309e  jarl 0x0002eac0,lp
ram:000a30a2  LAB_ram_000a30a2: ld.w 0x8[sp],lp
ram:000a30a6  ld.w 0x0[sp],r29
ram:000a30aa  ld.w 0x4[sp],r28
ram:000a30ae  add 0xc,sp
ram:000a30b0  jmp [lp]
*/

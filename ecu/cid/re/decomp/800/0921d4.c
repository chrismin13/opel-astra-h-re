// CFuMain_HandleActiveAudio @ ram:000921d4  (164 bytes)

/* Message 0x38: audio active */

void CFuMain_HandleActiveAudio(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FuMain_get();
  *(undefined1 *)(iVar1 + 0x22ed) = param_2;
  iVar1 = FuMain_get();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  iVar1 = FuMain_get();
  log_printf("HandleActiveAudioRecv: activeAudioState: %d, m_activeAudioRecv: %d\n",param_2,
             *(undefined1 *)(iVar1 + 0x22ed));
  iVar1 = FuMain_get();
  if (*(char *)(iVar1 + 0x22ed) != DAT_ram_01082808) {
    iVar1 = FuMain_get();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,8);
    log_printf("HandleActiveAudioRecv: calling HandleStateChanges\n");
    iVar1 = FuMain_get();
    uVar3 = *(undefined4 *)(iVar1 + 0x22f4);
    uVar2 = FuMain_get();
    CFuMain_HandlePMStateChanges(uVar2,uVar3);
  }
  iVar1 = FuMain_get();
  DAT_ram_01082808 = *(undefined1 *)(iVar1 + 0x22ed);
  return;
}


/* ---- disassembly ----
ram:000921d4  add -0x8,sp
ram:000921d6  st.w lp,0x4[sp]
ram:000921da  st.w r29,0x0[sp]
ram:000921de  mov r7,r29
ram:000921e0  zxb r29
ram:000921e2  jarl 0x00090e7c,lp
ram:000921e6  st.b r29,0x22ed[r10]
ram:000921ea  jarl 0x00090e7c,lp
ram:000921ee  ld.w 0x5c[r10],r6
ram:000921f2  jarl 0x0002e12e,lp
ram:000921f6  mov r10,r6
ram:000921f8  mov 0x8,r7
ram:000921fa  jarl 0x0002e1c2,lp
ram:000921fe  jarl 0x00090e7c,lp
ram:00092202  ld.bu 0x22ed[r10],r10
ram:00092206  mov r29,r17
ram:00092208  mov r17,r7
ram:0009220a  mov r10,r8
ram:0009220c  mov 0xd4fa8,r6
ram:00092212  jarl 0x0002e21e,lp
ram:00092216  jarl 0x00090e7c,lp
ram:0009221a  ld.bu 0x22ed[r10],r10
ram:0009221e  movhi 0x108,r0,r11
ram:00092222  ld.bu 0x2808[r11],r11
ram:00092226  cmp r11,r10
ram:00092228  be 0x0009225c
ram:0009222a  jarl 0x00090e7c,lp
ram:0009222e  ld.w 0x5c[r10],r6
ram:00092232  jarl 0x0002e12e,lp
ram:00092236  mov r10,r6
ram:00092238  mov 0x8,r7
ram:0009223a  jarl 0x0002e1c2,lp
ram:0009223e  mov 0xd4f74,r6
ram:00092244  jarl 0x0002e21e,lp
ram:00092248  jarl 0x00090e7c,lp
ram:0009224c  ld.w 0x22f4[r10],r29
ram:00092250  jarl 0x00090e7c,lp
ram:00092254  mov r10,r6
ram:00092256  mov r29,r7
ram:00092258  jarl 0x00090ec0,lp
ram:0009225c  LAB_ram_0009225c: jarl 0x00090e7c,lp
ram:00092260  ld.bu 0x22ed[r10],r19
ram:00092264  movhi 0x108,r0,r1
ram:00092268  st.b r19,0x2808[r1]
ram:0009226c  ld.w 0x4[sp],lp
ram:00092270  ld.w 0x0[sp],r29
ram:00092274  add 0x8,sp
ram:00092276  jmp [lp]
*/
